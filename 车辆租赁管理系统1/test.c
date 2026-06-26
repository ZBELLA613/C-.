#include"SeqList.h"
void menu()
{
	printf("**************车辆租赁管理系统*****************\n");
	printf("*******1.增加车辆信息   2.删除车辆信息   ******\n");
	printf("*******3.修改车辆信息   4.查找车辆信息   ******\n");
	printf("*******5.车辆租赁报告   6.按车型筛选车辆信息 **\n");
	printf("*********           0.退出         ************\n");
	printf("**********************************************\n");
}

int main()
{
	int op = -1;
	vehicle veh;
	VehicleInit(&veh);

	do {
		menu();
		printf("请选择您的操作：\n");
		scanf("%d", &op);

		//要根据对应的op执行不同的操作
		switch (op)
		{
		case 1:
			VehicleAdd(&veh);
			break;
		case 2:
			VehicleDel(&veh);
			break;
		case 3:
			VehicleModify(&veh);
			break;
		case 4:
			VehicleFind(&veh);
			break;
		case 5:
			VehicleShow(veh);
			break;
		case 6:
			VehicleSelect(&veh);
			break;
		case 0:
			printf("退出系统....\n");
			break;
		default:
			printf("输入错误，请重新选择您的操作！\n");
			break;
		}
	} while (op != 0);

	VehicleDesTroy(&veh);
	return 0;
}