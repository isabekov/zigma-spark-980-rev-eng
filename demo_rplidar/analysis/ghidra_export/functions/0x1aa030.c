
int FUN_001aa030(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    *param_3 = param_2;
    return param_1;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  *param_3 = 0;
  iVar2 = param_1;
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      piVar10 = (int *)((int *)(*(int *)(param_1 + 0x10) + -4));
      puVar8 = (uint *)((uint *)(*(int *)(param_1 + 0xc) + -4));
      uVar5 = 0;
      uVar9 = 0;
      do {
        uVar1 = __aeabi_uidiv(param_2,puVar8[1]);
        piVar10 = (int *)(piVar10 + 1);
        uVar9 = uVar9 + 1;
        uVar5 = *piVar10 * uVar1 + uVar5;
        *param_3 = uVar5;
        puVar8 = (uint *)(puVar8 + 1);
        uVar12 = __aeabi_uidivmod(param_2,*puVar8);
        param_2 = (uint)(uVar12 >> 0x20);
        iVar2 = (int)uVar12;
      } while (uVar9 < *(uint *)(param_1 + 0x14));
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 != 0) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar11 = iVar4 + -1;
      piVar10 = (int *)(*(int **)(param_1 + 0x10));
      uVar5 = __aeabi_uidiv(param_2,*(uint *)(iVar3 + iVar11 * 4));
      uVar5 = piVar10[iVar11] * uVar5;
      *param_3 = uVar5;
      uVar12 = __aeabi_uidivmod(param_2,*(uint *)(iVar3 + iVar11 * 4));
      uVar9 = (uint)(uVar12 >> 0x20);
      iVar2 = (int)uVar12;
      if (iVar11 != 0) {
        if (7 < iVar4 - 2U) {
          puVar8 = (uint *)((uint *)(iVar11 * 4 + 4 + iVar3));
          piVar7 = (int *)(piVar10 + iVar4);
          iVar2 = iVar11;
          do {
            uVar1 = __aeabi_uidiv(uVar9,puVar8[-2]);
            iVar11 = iVar2 + -8;
            HintPreloadData(piVar7 + -9);
            HintPreloadData(puVar8 + -9);
            puVar6 = (uint *)(puVar8 + -8);
            uVar5 = piVar7[-2] * uVar1 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar9,puVar8[-2]);
            uVar1 = (uint)(uVar12 >> 0x20);
            uVar9 = __aeabi_uidiv(uVar1,puVar8[-3]);
            uVar5 = piVar7[-3] * uVar9 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar1,puVar8[-3]);
            uVar1 = (uint)(uVar12 >> 0x20);
            uVar9 = __aeabi_uidiv(uVar1,puVar8[-4]);
            uVar5 = piVar7[-4] * uVar9 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar1,puVar8[-4]);
            uVar1 = (uint)(uVar12 >> 0x20);
            uVar9 = __aeabi_uidiv(uVar1,puVar8[-5]);
            uVar5 = piVar7[-5] * uVar9 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar1,puVar8[-5]);
            uVar1 = (uint)(uVar12 >> 0x20);
            uVar9 = __aeabi_uidiv(uVar1,puVar8[-6]);
            uVar5 = piVar7[-6] * uVar9 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar1,puVar8[-6]);
            uVar1 = (uint)(uVar12 >> 0x20);
            uVar9 = __aeabi_uidiv(uVar1,puVar8[-7]);
            uVar5 = piVar7[-7] * uVar9 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar1,puVar8[-7]);
            uVar1 = (uint)(uVar12 >> 0x20);
            uVar9 = __aeabi_uidiv(uVar1,*puVar6);
            uVar5 = piVar7[-8] * uVar9 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar1,*puVar6);
            uVar1 = (uint)(uVar12 >> 0x20);
            uVar9 = __aeabi_uidiv(uVar1,puVar8[-9]);
            uVar5 = piVar7[-9] * uVar9 + uVar5;
            *param_3 = uVar5;
            uVar12 = __aeabi_uidivmod(uVar1,puVar8[-9]);
            uVar9 = (uint)(uVar12 >> 0x20);
            uVar1 = iVar2 - 9;
            puVar8 = (uint *)(puVar6);
            piVar7 = (int *)(piVar7 + -8);
            iVar2 = iVar11;
          } while (7 < uVar1);
        }
        puVar8 = (uint *)((uint *)(iVar3 + iVar11 * 4));
        piVar7 = (int *)(piVar10 + iVar11);
        do {
          uVar1 = __aeabi_uidiv(uVar9,puVar8[-1]);
          piVar7 = (int *)(piVar7 + -1);
          uVar5 = *piVar7 * uVar1 + uVar5;
          *param_3 = uVar5;
          puVar8 = (uint *)(puVar8 + -1);
          uVar12 = __aeabi_uidivmod(uVar9,*puVar8);
          uVar9 = (uint)(uVar12 >> 0x20);
        } while (piVar10 != piVar7);
        return (int)uVar12;
      }
    }
  }
  return iVar2;
}

