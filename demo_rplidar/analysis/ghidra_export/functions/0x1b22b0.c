
int FUN_001b22b0(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  ulonglong uVar10;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      puVar7 = (uint *)((uint *)(param_3 + -4));
      puVar5 = (uint *)((uint *)(*(int *)(param_1 + 0xc) + -4));
      uVar2 = 0;
      do {
        uVar1 = __aeabi_uidiv(param_2,puVar5[1]);
        puVar7 = (uint *)(puVar7 + 1);
        *puVar7 = uVar1;
        puVar5 = (uint *)(puVar5 + 1);
        uVar2 = uVar2 + 1;
        uVar10 = __aeabi_uidivmod(param_2,*puVar5);
        param_2 = (uint)(uVar10 >> 0x20);
      } while (uVar2 < *(uint *)(param_1 + 0x14));
      return (int)uVar10;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x14);
    puVar5 = (uint *)(*(uint **)(param_1 + 0xc));
    iVar9 = iVar6 + -1;
    uVar2 = __aeabi_uidiv(param_2,puVar5[iVar9]);
    *(uint *)(param_3 + iVar9 * 4) = uVar2;
    puVar7 = (uint *)((uint *)(param_3 + iVar9 * 4));
    uVar10 = __aeabi_uidivmod(param_2,puVar5[iVar9]);
    uVar2 = (uint)(uVar10 >> 0x20);
    param_1 = (int)uVar10;
    if (iVar9 != 0) {
      if (7 < iVar6 - 2U) {
        puVar3 = (uint *)(puVar5 + iVar6);
        iVar6 = iVar9;
        puVar8 = (uint *)(puVar7);
        do {
          puVar7 = (uint *)(puVar8 + -8);
          uVar1 = __aeabi_uidiv(uVar2,puVar3[-2]);
          HintPreloadData(puVar3 + -9);
          puVar8[-1] = uVar1;
          iVar9 = iVar6 + -8;
          uVar10 = __aeabi_uidivmod(uVar2,puVar3[-2]);
          uVar1 = (uint)(uVar10 >> 0x20);
          HintPreloadData(puVar7);
          uVar2 = __aeabi_uidiv(uVar1,puVar3[-3]);
          puVar8[-2] = uVar2;
          puVar4 = (uint *)(puVar3 + -8);
          uVar10 = __aeabi_uidivmod(uVar1,puVar3[-3]);
          uVar1 = (uint)(uVar10 >> 0x20);
          uVar2 = __aeabi_uidiv(uVar1,puVar3[-4]);
          puVar8[-3] = uVar2;
          uVar10 = __aeabi_uidivmod(uVar1,puVar3[-4]);
          uVar1 = (uint)(uVar10 >> 0x20);
          uVar2 = __aeabi_uidiv(uVar1,puVar3[-5]);
          puVar8[-4] = uVar2;
          uVar10 = __aeabi_uidivmod(uVar1,puVar3[-5]);
          uVar1 = (uint)(uVar10 >> 0x20);
          uVar2 = __aeabi_uidiv(uVar1,puVar3[-6]);
          puVar8[-5] = uVar2;
          uVar10 = __aeabi_uidivmod(uVar1,puVar3[-6]);
          uVar1 = (uint)(uVar10 >> 0x20);
          uVar2 = __aeabi_uidiv(uVar1,puVar3[-7]);
          puVar8[-6] = uVar2;
          uVar10 = __aeabi_uidivmod(uVar1,puVar3[-7]);
          uVar1 = (uint)(uVar10 >> 0x20);
          uVar2 = __aeabi_uidiv(uVar1,*puVar4);
          puVar8[-7] = uVar2;
          uVar10 = __aeabi_uidivmod(uVar1,*puVar4);
          uVar1 = (uint)(uVar10 >> 0x20);
          uVar2 = __aeabi_uidiv(uVar1,puVar3[-9]);
          *puVar7 = uVar2;
          uVar10 = __aeabi_uidivmod(uVar1,puVar3[-9]);
          uVar2 = (uint)(uVar10 >> 0x20);
          uVar1 = iVar6 - 9;
          puVar3 = (uint *)(puVar4);
          iVar6 = iVar9;
          puVar8 = (uint *)(puVar7);
        } while (7 < uVar1);
      }
      puVar8 = (uint *)(puVar5 + iVar9);
      do {
        uVar1 = __aeabi_uidiv(uVar2,puVar8[-1]);
        puVar7 = (uint *)(puVar7 + -1);
        *puVar7 = uVar1;
        puVar8 = (uint *)(puVar8 + -1);
        uVar10 = __aeabi_uidivmod(uVar2,*puVar8);
        uVar2 = (uint)(uVar10 >> 0x20);
        param_1 = (int)uVar10;
      } while (puVar5 != puVar8);
    }
  }
  return param_1;
}

