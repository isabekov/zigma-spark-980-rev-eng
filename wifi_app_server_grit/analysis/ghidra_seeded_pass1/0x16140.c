
void MD5Update(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 & 0x1ff) >> 3;
  *(uint *)(param_1 + 0x10) = uVar1 + param_3 * 8;
  if (CARRY4(uVar1,param_3 * 8)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar1 = 0x40 - uVar2;
  if (param_3 < uVar1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    iVar3 = uVar2 + 0x18 + param_1;
    do {
      *(undefined1 *)(iVar3 + uVar5) = *(undefined1 *)(param_2 + uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar1 != uVar5);
    FUN_00015a70(param_1,param_1 + 0x18,uVar1,iVar3,param_4);
    for (; uVar5 + 0x3f < param_3; uVar5 = uVar5 + 0x40) {
      FUN_00015a70(param_1,param_2 + uVar5);
    }
    uVar2 = 0;
  }
  puVar4 = (undefined1 *)(param_1 + uVar2 + 0x18);
  puVar6 = puVar4 + (param_3 - uVar5);
  puVar7 = (undefined1 *)(param_2 + uVar5);
  for (; puVar6 != puVar4; puVar4 = puVar4 + 1) {
    *puVar4 = *puVar7;
    puVar7 = puVar7 + 1;
  }
  return;
}

