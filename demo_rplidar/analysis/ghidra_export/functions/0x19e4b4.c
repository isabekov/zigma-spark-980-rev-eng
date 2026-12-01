
undefined1
FUN_0019e4b4(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x150));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if ((*(char *)(param_1 + 0x141) != '\0') || (uVar8 = 0, *(char *)(param_1 + 0x142) != '\0')) {
    if (*(char *)(param_1 + 0x141) == '\0') {
      uVar4 = *(undefined4 *)(param_1 + 0x54);
      uVar8 = 1;
      uVar2 = *(undefined4 *)(param_1 + 0x68);
      *param_3 = *(undefined4 *)(param_1 + 0x50);
      param_3[1] = uVar4;
      *param_2 = uVar2;
      param_2[1] = *(undefined4 *)(param_1 + 0x6c);
      param_2[2] = *(undefined4 *)(param_1 + 0x70);
      param_2[3] = *(undefined4 *)(param_1 + 0x74);
      param_2[4] = *(undefined4 *)(param_1 + 0x78);
      param_2[5] = *(undefined4 *)(param_1 + 0x7c);
      param_2[6] = *(undefined4 *)(param_1 + 0x80);
      param_2[7] = *(undefined4 *)(param_1 + 0x84);
      param_2[8] = *(undefined4 *)(param_1 + 0x88);
      param_2[9] = *(undefined4 *)(param_1 + 0x8c);
      param_2[10] = *(undefined4 *)(param_1 + 0x90);
      param_2[0xb] = *(undefined4 *)(param_1 + 0x94);
      param_2[0xc] = *(undefined4 *)(param_1 + 0x98);
      param_2[0xd] = *(undefined4 *)(param_1 + 0x9c);
      param_2[0xe] = *(undefined4 *)(param_1 + 0xa0);
      puVar9 = (undefined4 *)(*(undefined4 **)(param_1 + 0x44));
      *param_4 = *(undefined4 *)(param_1 + 0xa4);
      param_4[1] = *(undefined4 *)(param_1 + 0xa8);
      uVar2 = puVar9[1];
      uVar4 = puVar9[2];
      uVar3 = puVar9[3];
      *param_5 = *puVar9;
      param_5[1] = uVar2;
      param_5[2] = uVar4;
      param_5[3] = uVar3;
      uVar2 = puVar9[5];
      uVar4 = puVar9[6];
      uVar3 = puVar9[7];
      param_5[4] = puVar9[4];
      param_5[5] = uVar2;
      param_5[6] = uVar4;
      param_5[7] = uVar3;
      uVar2 = puVar9[9];
      uVar4 = puVar9[10];
      uVar3 = puVar9[0xb];
      param_5[8] = puVar9[8];
      param_5[9] = uVar2;
      param_5[10] = uVar4;
      param_5[0xb] = uVar3;
      uVar2 = puVar9[0xd];
      uVar4 = puVar9[0xe];
      uVar3 = puVar9[0xf];
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      param_5[0xc] = puVar9[0xc];
      param_5[0xd] = uVar2;
      param_5[0xe] = uVar4;
      param_5[0xf] = uVar3;
      puVar9[0x10] = uVar5;
      *(undefined4 **)(param_1 + 0x34) = (undefined4 *)(puVar9);
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x142) = 0;
      FUN_0019e274((undefined4 *)((undefined4 *)(param_1 + 0x68)));
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0xb4);
      uVar2 = *(undefined4 *)(param_1 + 0xf4);
      uVar8 = 2;
      *param_3 = *(undefined4 *)(param_1 + 0xb0);
      param_3[1] = uVar4;
      *param_4 = uVar2;
      param_4[1] = *(undefined4 *)(param_1 + 0xf8);
      *param_2 = *(undefined4 *)(param_1 + 0xb8);
      param_2[1] = *(undefined4 *)(param_1 + 0xbc);
      param_2[2] = *(undefined4 *)(param_1 + 0xc0);
      param_2[3] = *(undefined4 *)(param_1 + 0xc4);
      param_2[4] = *(undefined4 *)(param_1 + 200);
      param_2[5] = *(undefined4 *)(param_1 + 0xcc);
      param_2[6] = *(undefined4 *)(param_1 + 0xd0);
      param_2[7] = *(undefined4 *)(param_1 + 0xd4);
      param_2[8] = *(undefined4 *)(param_1 + 0xd8);
      param_2[9] = *(undefined4 *)(param_1 + 0xdc);
      param_2[10] = *(undefined4 *)(param_1 + 0xe0);
      param_2[0xb] = *(undefined4 *)(param_1 + 0xe4);
      param_2[0xc] = *(undefined4 *)(param_1 + 0xe8);
      uVar6 = *(undefined4 *)(param_1 + 0xb0);
      uVar7 = *(undefined4 *)(param_1 + 0xb4);
      param_2[0xd] = *(undefined4 *)(param_1 + 0xec);
      param_2[0xe] = *(undefined4 *)(param_1 + 0xf0);
      uVar2 = *(undefined4 *)(param_1 + 0x100);
      uVar4 = *(undefined4 *)(param_1 + 0x104);
      uVar3 = *(undefined4 *)(param_1 + 0x108);
      uVar5 = *(undefined4 *)(param_1 + 0x10c);
      *param_6 = uVar6;
      param_6[1] = uVar7;
      *param_5 = uVar2;
      param_5[1] = uVar4;
      param_5[2] = uVar3;
      param_5[3] = uVar5;
      uVar2 = *(undefined4 *)(param_1 + 0x114);
      uVar4 = *(undefined4 *)(param_1 + 0x118);
      uVar3 = *(undefined4 *)(param_1 + 0x11c);
      param_5[4] = *(undefined4 *)(param_1 + 0x110);
      param_5[5] = uVar2;
      param_5[6] = uVar4;
      param_5[7] = uVar3;
      uVar2 = *(undefined4 *)(param_1 + 0x124);
      uVar4 = *(undefined4 *)(param_1 + 0x128);
      uVar3 = *(undefined4 *)(param_1 + 300);
      param_5[8] = *(undefined4 *)(param_1 + 0x120);
      param_5[9] = uVar2;
      param_5[10] = uVar4;
      param_5[0xb] = uVar3;
      uVar2 = *(undefined4 *)(param_1 + 0x134);
      uVar4 = *(undefined4 *)(param_1 + 0x138);
      uVar3 = *(undefined4 *)(param_1 + 0x13c);
      param_5[0xc] = *(undefined4 *)(param_1 + 0x130);
      param_5[0xd] = uVar2;
      param_5[0xe] = uVar4;
      param_5[0xf] = uVar3;
      *(undefined1 *)(param_1 + 0x141) = 0;
      *(undefined1 *)(param_1 + 0x140) = 0;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x150));
  return uVar8;
}

