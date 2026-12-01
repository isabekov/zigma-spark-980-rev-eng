
undefined4 FUN_000a3d8c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar2 = *param_2;
  uVar7 = param_2[1];
  iVar9 = 0x14;
  uVar1 = param_2[3];
  param_3[2] = param_2[2];
  *param_3 = uVar2;
  param_3[1] = uVar7;
  param_3[3] = uVar1;
  param_3[4] = param_2[4];
  sVar3 = param_2[6] - (int)param_2[5];
  if (((int)sVar3 >> 2) * -0x33333333 != 0) {
    memcpy(param_3 + 5,(void *)param_2[5],sVar3);
    iVar9 = (param_2[6] - param_2[5]) + 0x14;
  }
  sVar3 = param_2[9] - (int)param_2[8];
  if (((int)sVar3 >> 2) * 0x38e38e39 != 0) {
    memcpy((void *)((int)param_3 + iVar9),(void *)param_2[8],sVar3);
    iVar9 = iVar9 + (param_2[9] - param_2[8]);
  }
  uVar4 = param_2[0xc] - (int)param_2[0xb];
  if (uVar4 >> 4 != 0) {
    memcpy((void *)((int)param_3 + iVar9),(void *)param_2[0xb],uVar4);
    iVar9 = iVar9 + (param_2[0xc] - param_2[0xb]);
  }
  iVar5 = param_2[0xf];
  iVar8 = param_2[0xe];
  if (((iVar5 - iVar8 >> 2) * -0x33333333 != 0) && (iVar8 != iVar5)) {
    iVar8 = iVar8 + 0x40;
    do {
      HintPreloadData(iVar8);
      iVar10 = *(int *)(iVar8 + -0x40);
      uVar6 = *(int *)(iVar8 + -0x34) - *(int *)(iVar8 + -0x38);
      uVar1 = *(undefined4 *)(iVar8 + -0x3c);
      uVar4 = (int)uVar6 >> 3;
      __dest = (void *)((void *)0x0);
      if (uVar4 != 0) {
        if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(uVar6));
        uVar4 = *(int *)(iVar8 + -0x34) - (int)*(void **)(iVar8 + -0x38);
        if (uVar4 >> 3 != 0) {
          memmove(__dest,*(void **)(iVar8 + -0x38),uVar4);
        }
      }
      sVar3 = iVar10 * 8;
      *(int *)((int)param_3 + iVar9) = iVar10;
      *(undefined4 *)((int)param_3 + iVar9 + 4) = uVar1;
      memcpy((void *)((int)param_3 + iVar9 + 8),__dest,sVar3);
      iVar9 = sVar3 + iVar9 + 8;
      operator_delete(__dest);
      iVar10 = iVar8 + -0x2c;
      iVar8 = iVar8 + 0x14;
    } while (iVar5 != iVar10);
  }
  return 1;
}

