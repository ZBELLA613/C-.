#define _CRT_SECURE_NO_WARNINGS
#include"vehicle.h"
#include"SeqList.h"
void LoadVehicle(vehicle* veh)
{
	FILE* pf = fopen("vehicle.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen error!");
		return 1;
	}
	vehInfo info;
	while (fread(&info, sizeof(vehicle), 1, pf))
	{
		SLPushBack(veh, info);
	}
	printf("历史数据导入成功");
}
void VehicleInit(vehicle* veh)//sl
{
	//实际上要进行的是顺序表的初始化
	//顺序表的初始化已经实现好了
	SLInit(veh);
}
void Savevehicle(vehicle* veh)
{
	FILE* pf = fopen("vehicle.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen error!");
		return 1;
	}
	for (int i = 0; i < veh->size; i++)
	{
		fwrite(veh->arr + i, sizeof(vehInfo), 1, pf);
	}
	printf("车辆信息录入成功\n");
}
//销毁
void VehicleDesTroy(vehicle* veh)
{
	Savevehicle(veh);
	SLDestroy(veh);
}
//添加数据
void  VehicleAdd(vehicle* veh)
{
	vehInfo info;
	printf("请输入要添加的车辆车牌号:\n");
	scanf("%s", info.num);

	printf("请输入要添加的车辆车型:\n");
	scanf("%s", info.type);

	printf("请输入要添加的车辆租金:\n");
	scanf("%d", &info.rent);

	printf("请输入要添加的车辆的租赁状态:\n");
	scanf("%s", info.state);
	//往系统中添加车辆信息数据
	SLPushBack(veh, info);
}
int FindBynum(vehicle* veh, int num[])
{
	for (int i = 0; i < veh->size; i++)
	{
		if (0 == strcmp(veh->arr[i].num, num))
		{
			//找到了
			return i;
		}
	}
	//没有找到
	return -1;
}

//删除数据
void VehicleDel(vehicle* veh)
{
	//要删除的数据必须要存在，才能执行删除操作
	//查找
	int num[NUM_MAX];
	printf("请输入要删除的车辆的车牌号:\n");
	scanf("%s", num);

	int find = FindBynum(veh, num);
	if (find < 0)
	{
		printf("要删除的车辆数据不存在！\n");
		return;
	}
	SLErase(veh, find);
	printf("删除成功！\n");
}
//展示数据
void VehicleShow(vehicle* veh)
{
	printf("%s %s %s %s\n", "车牌号          ", "车型   ", "租金  ", "租赁状态  ");
	//遍历，按照格式打印每个数据
	for (int i = 0; i < veh->size; i++)
	{
		printf("%s\t %s\t %d\t %s\t \n",
			veh->arr[i].num,
			veh->arr[i].type,
			veh->arr[i].rent,
			veh->arr[i].state);

	}
}
//修改
void VehicleModify(vehicle* veh)
{
	//要修改的车辆数据存在
	int num[NUM_MAX];
	printf("请输入要修改的车辆的车牌号：\n");
	scanf("%s", num);

	int find = FindBynum(veh, num);
	if (find < 0)
	{
		printf("要修改的车辆数据不存在！\n");
		return;
	}
	//直接修改
	printf("请输入新的车牌号：\n");
	scanf("%s", veh->arr[find].num);

	printf("请输入新的车型：\n");
	scanf("%s", veh->arr[find].type);

	printf("请输入新的租金：\n");
	scanf("%d", &veh->arr[find].rent);

	printf("请输入新的租赁状态：\n");
	scanf("%s", veh->arr[find].state);

	printf("修改成功！\n");
}
//通讯录查找
void VehicleFind(vehicle* veh)
{
	int num[NUM_MAX];
	printf("请输入要查找的车辆的车牌号\n");
	scanf("%s", num);

	int find = FindBynum(veh, num);
	if (find < 0)
	{
		printf("要查找的车辆数据不存在！\n");
		return;
	}
	printf("%s %s %s %s\n", "车牌号", "车型", "租金", "租赁状态");
	//遍历，按照格式打印每个数据
	printf("%4s %4s %4d %4s \n",
		veh->arr[find].num,
		veh->arr[find].type,
		veh->arr[find].rent,
		veh->arr[find].state);
}
int FindBytype(vehicle* veh, char type[], int arr[])
{
	int count = 0;
	for (int i = 0; i < veh->size; i++)
	{
		if (0 == strcmp(veh->arr[i].type, type))
		{
			//找到了
			arr[count] = i;
			count++;
		}
	}
	if (count)
		return count;
	//没有找到
	else
		return -1;
}
void VehicleSelect(vehicle* veh)
{
	char a[TYPE_MAX];
	int arr1[100];
	printf("请输入要筛选的车型");
	scanf("%s", a);
	int b = FindBytype(veh, a, arr1);
	printf("%s %s %s %s\n", "车牌号          ", "车型   ", "租金  ", "租赁状态  ");
	for (int i = 0; i < b; i++)
	{
		printf("%s\t %s\t %d\t %s\t \n",
			veh->arr[arr1[i]].num,
			veh->arr[arr1[i]].type,
			veh->arr[arr1[i]].rent,
			veh->arr[arr1[i]].state);
	}

	int total = 0;
	for (int i = 0; i < b; i++)
	{
		total += (veh->arr[arr1[i]].rent);
	}
	printf("总租金为%d\n", total);
}