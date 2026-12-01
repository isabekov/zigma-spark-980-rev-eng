
void FUN_000c52a0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_90 [8];
  float local_70;
  undefined4 *local_2c;
  
  iVar7 = (int)(param_3 - 1) / 2;
  local_2c = (undefined4 *)(param_4);
  if (param_2 < iVar7) {
    iVar5 = param_2;
    do {
      iVar1 = (iVar5 + 1) * 2;
      iVar3 = iVar5 * 0x50;
      iVar4 = iVar1 + -1;
      iVar2 = param_1 + (iVar5 + 1) * 0xa0;
      iVar6 = param_1 + iVar4 * 0x50;
      iVar5 = iVar4;
      if (*(float *)(iVar2 + 0x20) <= *(float *)(iVar6 + 0x20)) {
        iVar5 = iVar1;
        iVar6 = iVar2;
      }
      FUN_000c40c4((int)(param_1 + iVar3),(int)(iVar6));
    } while (iVar5 < iVar7);
    iVar7 = iVar6;
    if ((param_3 & 1) == 0) goto LAB_000c5312;
  }
  else {
    if ((param_3 & 1) != 0) {
      FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)(param_4));
      iVar7 = param_1 + param_2 * 0x50;
      goto LAB_000c5398;
    }
    iVar6 = param_1 + param_2 * 0x50;
    iVar5 = param_2;
LAB_000c5312:
    iVar7 = iVar6;
    if (iVar5 == (int)(param_3 - 2) / 2) {
      iVar5 = iVar5 * 2 + 1;
      iVar7 = param_1 + iVar5 * 0x50;
      FUN_000c40c4((int)(iVar6),(int)(iVar7));
    }
  }
  FUN_000bdea0((undefined4 *)(auStack_90),(undefined4 *)(local_2c));
  if ((param_2 < iVar5) &&
     (iVar6 = (iVar5 + -1) / 2, local_70 < *(float *)(param_1 + iVar6 * 0x50 + 0x20))) {
    do {
      iVar7 = param_1 + iVar6 * 0x50;
      FUN_000c40c4((int)(param_1 + iVar5 * 0x50),(int)(iVar7));
      if (iVar6 <= param_2) break;
      iVar3 = (iVar6 + -1) / 2;
      iVar5 = iVar6;
      iVar6 = iVar3;
    } while (local_70 < *(float *)(param_1 + iVar3 * 0x50 + 0x20));
  }
LAB_000c5398:
  FUN_000c40c4((int)(iVar7),(int)((int)auStack_90));
  return;
}

