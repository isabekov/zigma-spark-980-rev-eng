
void FUN_000c50f4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  float fVar9;
  undefined4 auStack_90 [8];
  float local_70;
  int local_30;
  undefined4 *local_2c;
  
  if ((param_1 != param_3) && (param_3 != param_1 + 0x50)) {
    local_30 = -0x50 - param_1;
    iVar6 = param_1 + 0xa0;
    do {
      puVar5 = (undefined8 *)((undefined8 *)(iVar6 + -0x50));
      HintPreloadData(iVar6 + 0x70);
      if (*(float *)(iVar6 + -0x30) <= *(float *)(param_1 + 0x20)) {
        FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)((undefined4 *)puVar5));
        fVar9 = *(float *)(iVar6 + -0x80);
        HintPreloadData(iVar6 + 0x20);
        if (fVar9 < local_70) {
          iVar4 = iVar6 + -0xf0;
          do {
            puVar5 = (undefined8 *)((undefined8 *)(iVar4 + 0x50));
            uVar8 = *(undefined8 *)(iVar4 + 0xa0);
            *(float *)(iVar4 + 0xc0) = fVar9;
            *(undefined8 *)(iVar4 + 0xa0) = *(undefined8 *)(iVar4 + 0x50);
            *(undefined8 *)(iVar4 + 0x50) = uVar8;
            uVar8 = *(undefined8 *)(iVar4 + 0xa8);
            *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(iVar4 + 0x74);
            *(undefined8 *)(iVar4 + 0xa8) = *(undefined8 *)(iVar4 + 0x58);
            *(undefined8 *)(iVar4 + 0x58) = uVar8;
            *(undefined8 *)(iVar4 + 0xb0) = *(undefined8 *)(iVar4 + 0x60);
            *(undefined4 *)(iVar4 + 200) = *(undefined4 *)(iVar4 + 0x78);
            *(undefined4 *)(iVar4 + 0xcc) = *(undefined4 *)(iVar4 + 0x7c);
            *(undefined4 *)(iVar4 + 0xd0) = *(undefined4 *)(iVar4 + 0x80);
            *(undefined4 *)(iVar4 + 0xd4) = *(undefined4 *)(iVar4 + 0x84);
            *(undefined4 *)(iVar4 + 0xd8) = *(undefined4 *)(iVar4 + 0x88);
            *(undefined4 *)(iVar4 + 0xdc) = *(undefined4 *)(iVar4 + 0x8c);
            *(undefined4 *)(iVar4 + 0xe0) = *(undefined4 *)(iVar4 + 0x90);
            fVar9 = *(float *)(iVar4 + 0x20);
            iVar4 = iVar4 + -0x50;
          } while (fVar9 < local_70);
          local_2c = (undefined4 *)(auStack_90);
        }
        FUN_000c40c4((int)((int)puVar5),(int)((int)auStack_90));
      }
      else {
        FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)((undefined4 *)puVar5));
        iVar1 = (local_30 + iVar6 >> 4) * -0x33333333;
        iVar4 = iVar6;
        if (0 < iVar1) {
          do {
            uVar8 = *(undefined8 *)(iVar4 + -0xa0);
            iVar1 = iVar1 + -1;
            uVar2 = *(undefined4 *)(iVar4 + -0x80);
            *(undefined8 *)(iVar4 + -0xa0) = *puVar5;
            *puVar5 = uVar8;
            uVar8 = *(undefined8 *)(iVar4 + -0x98);
            *(undefined8 *)(iVar4 + -0x98) = puVar5[1];
            puVar5[1] = uVar8;
            uVar8 = *(undefined8 *)(iVar4 + -0x90);
            *(undefined4 *)(puVar5 + 4) = uVar2;
            uVar2 = *(undefined4 *)(iVar4 + -0x7c);
            uVar3 = *(undefined4 *)(iVar4 + -0x70);
            puVar5[2] = uVar8;
            *(undefined4 *)((int)puVar5 + 0x24) = uVar2;
            *(undefined4 *)(puVar5 + 5) = *(undefined4 *)(iVar4 + -0x78);
            uVar2 = *(undefined4 *)(iVar4 + -0x74);
            *(undefined4 *)(puVar5 + 6) = uVar3;
            uVar3 = *(undefined4 *)(iVar4 + -0x6c);
            *(undefined4 *)((int)puVar5 + 0x2c) = uVar2;
            *(undefined4 *)((int)puVar5 + 0x34) = uVar3;
            *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(iVar4 + -0x68);
            *(undefined4 *)((int)puVar5 + 0x3c) = *(undefined4 *)(iVar4 + -100);
            *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(iVar4 + -0x60);
            iVar4 = iVar4 + -0x50;
            puVar5 = (undefined8 *)(puVar5 + -10);
          } while (iVar1 != 0);
        }
        FUN_000c40c4((int)(param_1),(int)((int)auStack_90));
      }
      bVar7 = param_3 != iVar6;
      iVar6 = iVar6 + 0x50;
    } while (bVar7);
  }
  return;
}

