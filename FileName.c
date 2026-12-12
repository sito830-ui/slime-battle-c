
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	printf("あなたの体力は1から３０でランダムに与えられます。\nスライムの体力は１から４０でランダムに与えられます。\n\nたたかうで　かいしんのいちげきをねらってみたり\nMPを消費して こうげきや かいふくができる\nじゅもん　などを使ってスライムを倒しましょう\n\nスライムはもしかするとなかまになるかも？\n\nエンターを押して進めてください\n");
	int e;
	while (1) {
		e = getchar();
		if (e == '\n') {
			break;
		}
		while (e != '\n' && e != EOF) {
			e = getchar();
		}
		printf("エンターキーを押してください");
	}
	srand(time(NULL));
	int suraimu = rand() % 40 + 1;
	int anata = rand() % 30 + 1;
	int maxhp = 30;
	int mp = 5;

	for (int i = 0;i < 500;i++) {
		printf("ターン%d\n\n", i + 1);
		if (suraimu > 0) {
			printf("                  -------コマンド-------\n");
			printf("_あなた_         |たたかう１　じゅもん２|\n");
			printf("|HP　%2d|         |にげる　３　　どうぐ４|\n|MP　%2d|          ----------------------\n", anata, mp);
			printf("--------\n");
			printf("スライムのHP　%d\n", suraimu);
			printf("                  ^\n");
			printf("                 / \\\n");
			printf("               ..   ..\n");
			printf("             ..       ..\n");
			printf("            -           -\n");
			printf("        ./                 \\.\n");
			printf("       /      @       @      \\\n");
			printf("      |                       |\n");
			printf("       \\                     /\n");
			printf("        \\.    \\_______/    ./\n");
			printf("          **_____________**\n");
			printf("\n\n\n\n\n\n\n\n\n");
			printf("コマンドをえらんでください\n");
		}
		int sdamage = rand() % 6;
		int meirei;
		do {
			scanf("%d", &meirei);
		} while (meirei <= 0 || meirei >= 5);
		if (meirei == 1) {
			int tatakau = rand() % 8 + 2;
			if (tatakau == 2) {
				printf("あなたの　こうげき！\nかいしんのいちげき！　スライムに　30のダメージ！！\n");
				suraimu -= 30;
			}
			else {
				printf("あなたの　こうげき！\nスライムに　%d　のダメージ\n", tatakau);
				suraimu -= tatakau;
			}
		}
		if (meirei == 2) {
			if (mp <= 0) {
				printf("MPが　たりない！\n");
			}
			else {
				char jumonname[4][10] = { "メラ","ギラ","ヒャド","ホイミ" };
				int jumonpower[4] = { 20,25,22,4 };
				int jumon;
				for (int i = 0;i < 4;i++) {
					printf("%s%d ", jumonname[i], i + 1);
				}
				printf("\n");
				do {
					scanf("%d", &jumon);
				} while (jumon <= 0 || jumon >= 5);
				int idx = jumon - 1;
				if (jumon >= 1 && jumon <= 3 && mp > 0) {
					int dmg = rand() % jumonpower[idx] + 1;
					printf("あなたは　%sを　となえた！\nスライムに　%d のダメージ！\n", jumonname[idx], dmg);
					suraimu -= dmg;
				}
				else if (jumon == 4) {
					int kaihuku = rand() % jumonpower[idx] + 4;
					printf("あなたは　%sを　となえた！\nあなたは　%d かいふくした！！\n", jumonname[idx], kaihuku);
					anata += kaihuku;
					if (anata > maxhp) {
						anata = maxhp;
					}
				}
				mp -= 1;
			}
		}
		if (meirei == 3) {
			int nigeru = rand() % 5 + 1;
			printf("あなたは　にげだした！\n");
			if (nigeru == 1) {
				break;
			}
			else {
				printf("しかし　まわりこまれて　しまった！\n");
			}

		}
		if (meirei == 4) {
			int dougu;
			printf("やくそう１　ばくだんいわ２　どくけしそう３　まんげつそう４\n");
			do {
				scanf("%d", &dougu);
			} while (dougu <= 0 || dougu >= 5);
			switch (dougu) {
			case 1:
				printf("あなたは　やくそうを　つかった！\nあなたは　2　かいふくした！\n");
				anata += 2;
				if (anata > maxhp) {
					anata = maxhp;
				}
				break;
			case 2:
				printf("あなたは　ばくだんいわを　つかった！\nスライムに　6のダメージ！\n");
				suraimu -= 6;
				break;
			case 3:
				printf("あなたは　どくけしそうを　つかった！\nしかし　なにも　おこらなかった！\n");
				break;
			case 4:
				printf("あなたは　まんげつそうを　つかった！\nしかし　なにも　おこらなかった！\n");
				break;
			}

		}
		int a;
		while (1) {
			a = getchar();
			if (a == '\n') {
				break;
			}
			while (a != '\n' && a != EOF) {
				a = getchar();
			}
			printf("エンターキーを押してください\n");
		}
		int b;
		while (1) {
			b = getchar();
			if (b == '\n') {
				break;
			}
			while (b != '\n' && b != EOF) {
				b = getchar();
			}
			printf("エンターキーを押してください\n");
		}
		if (suraimu > 0) {
			printf("スライムの　こうげき！\nあなたは　%d のダメージ　をうけた\n", sdamage);
			anata -= sdamage;
		}
		else {
			int saigo = rand() % 5 + 1;
			printf("スライムの　さいごのあがき！\n%dのダメージ！\n", saigo);
			anata -= saigo;
			int d;
			while (1) {
				d = getchar();
				if (d == '\n') {
					break;
				}
				while (d != '\n' && d != EOF) {
					d = getchar();
				}
				printf("エンターキーを押してください");
			}
		}
		if (suraimu <= 0) {
			printf("スライムをたおした！！\n");
			int d;
			while (1) {
				d = getchar();
				if (d == '\n') {
					break;
				}
				while (d != '\n' && d != EOF) {
					d = getchar();
				}
				printf("エンターキーを押してください");
			}
			if (anata <= 0) {
				printf("しかし！！！！！！！\n");
			}
			else {
				break;
			}
		}
		if (anata <= 0) {
			int d;
			while (1) {
				d = getchar();
				if (d == '\n') {
					break;
				}
				while (d != '\n' && d != EOF) {
					d = getchar();
				}
				printf("エンターキーを押してください");
			}
			printf("しんでしまうとはなにごとだ！\n");
			break;
		}
		int c;
		while (1) {
			c = getchar();
			if (c == '\n') {
				break;
			}
			while (c != '\n' && c != EOF) {
				c = getchar();
			}
			printf("エンターキーを押してください");
		}
		printf("\n");
	}

	int nakama;
	nakama = rand() % 2;
	if (anata > 0 && nakama == 0) {
		printf("\n\n\n\n\n\n\n\n\n\n\n\n\n");
		printf("                  -------コマンド-------\n");
		printf("_あなた_         |たたかう１　じゅもん２|\n");
		printf("|HP　%2d|         |にげる　３　　どうぐ４|\n|MP　%2d|          ----------------------\n", anata, mp);
		printf("--------\n");

		printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n");
		int t;
		while (1) {
			t = getchar();
			if (t == '\n') {
				break;
			}
			while (t != '\n' && t != EOF) {
				t = getchar();
			}
			printf("エンターキーを押してください");
		}
		printf("                  -------コマンド-------\n");
		printf("_あなた_         |たたかう１　じゅもん２|\n");
		printf("|HP　%2d|         |にげる　３　　どうぐ４|\n|MP　%2d|          ----------------------\n", anata, mp);
		printf("--------\n");
		printf("                  ^\n");
		printf("                 / \\\n");
		printf("               ..   ..\n");
		printf("             ..       ..\n");
		printf("            -           -\n");
		printf("        ./                 \\.\n");
		printf("       /      @       @      \\\n");
		printf("      |                       |\n");
		printf("       \\                     /\n");
		printf("        \\.    \\_______/    ./\n");
		printf("          **_____________**\n");
		printf("\n\n\n\n\n\n\n\n\n\n");
		int q;
		while (1) {
			q = getchar();
			if (q == '\n') {
				break;
			}
			while (q != '\n' && q != EOF) {
				q = getchar();
			}
			printf("エンターキーを押してください");
		}
		printf("なんと　スライムがおきあがり\nなかまになりたそうに　こちらをみている！\n");
		int d;
		while (1) {
			d = getchar();
			if (d == '\n') {
				break;
			}
			while (d != '\n' && d != EOF) {
				d = getchar();
			}
			printf("エンターキーを押してください");
		}
		int friend;
		printf("なかまに　してあげますか？\nはい１　いいえ２\n");
		do {
			scanf("%d", &friend);
		} while (friend <= 0 || friend >= 3);
		if (friend == 1) {
			printf("スライムが　なかまに　くわわった！\n");
		}
		else {
			printf("スライムは　さびしそうに　さっていった\n");
		}

	}
	return 0;
}
