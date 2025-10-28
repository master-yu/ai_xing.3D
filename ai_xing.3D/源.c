#include<stdio.h>
#include<raylib.h>

#define CHAR_HEIGHT 15
#define	RAIN_COUNT 80

const char* am = "IamxuyuIamxuyu";
const int len = sizeof(am) / sizeof(char);

typedef struct Rain
{
	int x;
	int y;
	int speed;
	char str[16+1];
}Rain;


int main()
{
	Rain rain[RAIN_COUNT];
	for (int m = 0; m < RAIN_COUNT; m++)
	{
		rain[m].x = m * CHAR_HEIGHT;
		rain[m].y = GetRandomValue(-200,700);
		rain[m].speed = GetRandomValue(3,8);
		strcpy(rain[m].str, am);

	}


	SetTargetFPS(60);//帧率


	//初始化窗口
	InitWindow(1200, 800, "xuyu");
	//游戏主循环
	while (!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(BLACK);//指定屏幕颜色

		char str[2] = { 0 };
		DrawText("It's cool", 330, 350, 100, RED);
		//绘制文本，参数分别为x坐标，y坐标，字体大小，字体颜色
		DrawText("I am xu yu", 5, 5, 20, BLUE);
		for (int i = 0; i < RAIN_COUNT; i++)
		{
			for (int k = 0; k <= len - 1; k++)
			{
				str[0] = rain[i].str[k];
				DrawText(str, rain[i].x, rain[i].y + k * CHAR_HEIGHT, 16, 
					(Color){255/len * k,130/len * k,255/len * k,255 });

			}
			rain[i].y += rain[i].speed;
			//判断是否落下
			if (rain[i].y > GetRenderHeight())
			{
				rain[i].y = -200;
			}
			rain[i].str[GetRandomValue(0, len)] = am[GetRandomValue(0,len)];
		}
		EndDrawing();
	}
	//关闭窗口
	CloseWindow();
	return 0;
}