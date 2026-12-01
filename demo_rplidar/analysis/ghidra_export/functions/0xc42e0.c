
void FUN_000c42e0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 auStack_90 [8];
  float local_70;
  float local_68;
  undefined4 *local_2c;
  
  iVar4 = (int)(param_3 - 1) / 2;
  local_2c = (undefined4 *)(param_4);
  if (param_2 < iVar4) {
    iVar7 = param_2;
    do {
      iVar1 = (iVar7 + 1) * 2;
      iVar5 = iVar7 * 0x50;
      iVar6 = iVar1 + -1;
      iVar2 = param_1 + (iVar7 + 1) * 0xa0;
      iVar3 = param_1 + iVar6 * 0x50;
      iVar7 = iVar6;
      if (*(float *)(iVar2 + 0x20) * *(float *)(iVar2 + 0x28) <=
          *(float *)(iVar3 + 0x20) * *(float *)(iVar3 + 0x28)) {
        iVar7 = iVar1;
        iVar3 = iVar2;
      }
      FUN_000c40c4((int)(param_1 + iVar5),(int)(iVar3));
    } while (iVar7 < iVar4);
    iVar4 = iVar3;
    if ((param_3 & 1) == 0) goto LAB_000c4366;
  }
  else {
    if ((param_3 & 1) != 0) {
      FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)(param_4));
      iVar4 = param_1 + param_2 * 0x50;
      goto LAB_000c43ba;
    }
    iVar3 = param_1 + param_2 * 0x50;
    iVar7 = param_2;
LAB_000c4366:
    iVar4 = iVar3;
    if (iVar7 == (int)(param_3 - 2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      iVar4 = param_1 + iVar7 * 0x50;
      FUN_000c40c4((int)(iVar3),(int)(iVar4));
    }
  }
  FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)(local_2c));
  if (param_2 < iVar7) {
    fVar8 = local_70 * local_68;
    while( true ) {
      iVar5 = (iVar7 + -1) / 2;
      iVar3 = param_1 + iVar5 * 0x50;
      if (*(float *)(iVar3 + 0x20) * *(float *)(iVar3 + 0x28) <= fVar8) break;
      iVar4 = param_1 + iVar5 * 0x50;
      FUN_000c40c4((int)(param_1 + iVar7 * 0x50),(int)(iVar4));
      if (iVar5 <= param_2) break;
      fVar8 = local_70 * local_68;
      iVar7 = iVar5;
    }
  }
LAB_000c43ba:
  FUN_000c40c4((int)(iVar4),(int)((int)auStack_90));
  return;
}

