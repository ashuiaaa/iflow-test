#include <iostream>

// 计算1加到n的函数
int sumToN(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}

int main()
{
	std::cout << "hello world" << std::endl;
	
	// 计算1加到100
	int result = sumToN(100);
	std::cout << "1加到100的结果是: " << result << std::endl;
	
	return 0;
}