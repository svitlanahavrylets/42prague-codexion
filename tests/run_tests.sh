#!/bin/sh
# Usage: sh tests/run_tests.sh [unit_test_binaries...]
# Exit code: 0 if everything passed, 1 otherwise.

BIN=./codexion
pass=0
fail=0

# expect <ok|err> <args...>  -- runs ./codexion and checks its exit code
expect() {
	want=$1
	shift
	timeout 10 "$BIN" "$@" >/dev/null 2>&1
	rc=$?
	case "$want:$rc" in
		ok:0 | err:[1-9]*) pass=$((pass + 1)) ;;
		*)
			fail=$((fail + 1))
			echo "  FAIL: expected $want, got rc=$rc :: $BIN $*"
			;;
	esac
}

echo "== argument parsing"
expect ok  5 800 200 200 200 3 10 fifo
expect ok  5 800 200 200 200 3 10 edf
expect ok  2147483647 800 200 200 200 3 10 fifo
expect err -5 800 200 200 200 3 10 fifo
expect err abc 800 200 200 200 3 10 fifo
expect err 12abc 800 200 200 200 3 10 fifo
expect err +5 800 200 200 200 3 10 fifo
expect err "" 800 200 200 200 3 10 fifo
expect err 2147483648 800 200 200 200 3 10 fifo
expect err 99999999999 800 200 200 200 3 10 fifo
expect err 5 800 200 200 200 3 10 FIFO
expect err 5 800 200 200 200 3 10 fifox
expect err 5 800 200 200 200 3 10 ""
expect err 5 800 200 200 200 3 10
expect err 5 800 200 200 200 3 10 fifo extra
expect err 0 800 200 200 200 3 10 fifo
expect ok  5 0 0 0 0 0 0 fifo

echo "== unit tests"
for t in "$@"; do
	if "$t"; then
		pass=$((pass + 1))
	else
		fail=$((fail + 1))
		echo "  FAIL: $t"
	fi
done

echo "== passed: $pass, failed: $fail"
[ "$fail" -eq 0 ]