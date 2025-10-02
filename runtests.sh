for i in tests/*.in
do
    echo $i
    echo "Input: $(cat $i)"
    echo "Output: $(./problem_hwf < $i)"
done
