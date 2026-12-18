#!/bin/sh
set -e

date +%s
case "$(uname -s)" in
    Darwin) date -j -r 1800000000 ;;
    *)      date -d @1800000000 ;;
esac
