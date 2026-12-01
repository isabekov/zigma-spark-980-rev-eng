
void FUN_0017ae34(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = 1;
  iVar2 = 0x4c6744;
  (*(uint *)&DAT_004c66f0) = param_2;
  do {
    iVar5 = iVar4 + 2;
    HintPreloadData(iVar2);
    uVar1 = (param_2 ^ param_2 >> 0x1e) * 0x6c078965 + iVar4;
    iVar8 = iVar4 + 3;
    iVar6 = iVar4 + 4;
    iVar7 = iVar4 + 5;
    *(uint *)(iVar2 + -0x50) = uVar1;
    iVar9 = iVar4 + 6;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar4 + 1;
    iVar10 = iVar4 + 7;
    iVar4 = iVar4 + 8;
    *(uint *)(iVar2 + -0x4c) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar5;
    *(uint *)(iVar2 + -0x48) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar8;
    *(uint *)(iVar2 + -0x44) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar6;
    *(uint *)(iVar2 + -0x40) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar7;
    *(uint *)(iVar2 + -0x3c) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar9;
    *(uint *)(iVar2 + -0x38) = uVar1;
    param_2 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar10;
    *(uint *)(iVar2 + -0x34) = param_2;
    iVar2 = iVar2 + 0x20;
  } while (iVar4 != 0x269);
  puVar3 = (uint *)((uint *)0x4c7090);
  DAT_004c66e8 = 0x269;
  do {
    param_2 = (param_2 ^ param_2 >> 0x1e) * 0x6c078965 + DAT_004c66e8;
    DAT_004c66e8 = DAT_004c66e8 + 1;
    puVar3 = (uint *)(puVar3 + 1);
    *puVar3 = param_2;
  } while (DAT_004c66e8 != 0x270);
  return;
}

