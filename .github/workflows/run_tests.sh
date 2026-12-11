#!/bin/bash
# Chạy tất cả test case trong thư mục tests/: so dòng "Ket qua" với file .out
cd "$(dirname "$0")/.."
fail=0
for f in tests/*.in; do
  name=${f%.in}
  rm -f lichsu.txt
  ./app < "$f" | grep "^Ket qua" > /tmp/out.txt
  if diff -q /tmp/out.txt "$name.out" > /dev/null; then
    echo "PASS $(basename $name): $(cat $name.out)"
  else
    echo "FAIL $(basename $name)"; echo "  ra:   $(cat /tmp/out.txt)"; echo "  cần:  $(cat $name.out)"; fail=1
  fi
done
exit $fail
