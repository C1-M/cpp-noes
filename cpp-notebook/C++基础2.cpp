#include"cm.h"


namespace bit
{
	// 命名空间中可以定义变量/函数/类型
	int rand = 10;
	int Add(int left, int right)
	{
		return left + right;
	}
	struct Node
	{
		struct Node* next;
		int val;
	};
}
int main() {
	// 这里默认是访问的是全局的rand函数指针
	printf("%p\n", rand);
	// 这里指定bit命名空间中的rand
	printf("%d\n", bit::rand);
	return 0;
}





//2. 命名空间可以嵌套
namespace bit
{
	// 鹏哥
	namespace pg
	{
		int rand = 1;
		int Add(int left, int right)
		{
			return left + right;
		}
	}
	// 杭哥
	namespace hg
	{
		int rand = 2;
		int Add(int left, int right)
		{
			return (left + right) * 10;
		}
	}
}
int main()
{
	printf("%d\n", bit::pg::rand);
	printf("%d\n", bit::hg::rand);
	printf("%d\n", bit::pg::Add(1, 2));
	printf("%d\n", bit::hg::Add(1, 2));
	return 0;
}