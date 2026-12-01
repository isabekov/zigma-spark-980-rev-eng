
int * FUN_001b1fcc(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  ulonglong uVar14;
  uint local_2c [2];
  
  param_1[2] = param_3;
  *param_1 = (int)param_2;
  uVar1 = param_2[5];
  param_1[1] = 0;
  FUN_001a541c((undefined4 *)(param_1 + 3),(uint)(uVar1));
  if (param_2[6] != 0) {
    if ((char)param_2[8] != '\0') {
      FUN_001b1c78((int)((int)param_2),(uint)(0),(uint *)(local_2c));
      param_1[1] = *param_2 + param_3 * 8 + local_2c[0] * 8;
      return (int *)(param_1);
    }
    if (param_3 < (uint)param_2[6]) {
      iVar4 = param_1[3];
      if (param_2[7] == 0) {
        if (param_2[5] != 0) {
          puVar11 = (uint *)((uint *)(iVar4 + -4));
          puVar8 = (uint *)((uint *)(param_2[3] + -4));
          uVar1 = 0;
          uVar2 = param_3;
          do {
            uVar13 = __aeabi_uidiv(uVar2,puVar8[1]);
            puVar11 = (uint *)(puVar11 + 1);
            *puVar11 = uVar13;
            puVar8 = (uint *)(puVar8 + 1);
            uVar1 = uVar1 + 1;
            uVar14 = __aeabi_uidivmod(uVar2,*puVar8);
            uVar2 = (uint)(uVar14 >> 0x20);
          } while (uVar1 < (uint)param_2[5]);
        }
      }
      else {
        iVar9 = param_2[5];
        puVar8 = (uint *)((uint *)param_2[3]);
        iVar10 = iVar9 + -1;
        uVar1 = __aeabi_uidiv(param_3,puVar8[iVar10]);
        *(uint *)(iVar4 + iVar10 * 4) = uVar1;
        puVar11 = (uint *)((uint *)(iVar4 + iVar10 * 4));
        uVar14 = __aeabi_uidivmod(param_3,puVar8[iVar10]);
        uVar1 = (uint)(uVar14 >> 0x20);
        if (iVar10 != 0) {
          if (7 < iVar9 - 2U) {
            puVar5 = (uint *)(puVar8 + iVar9);
            iVar4 = iVar10;
            puVar7 = (uint *)(puVar11);
            do {
              puVar11 = (uint *)(puVar7 + -8);
              uVar2 = __aeabi_uidiv(uVar1,puVar5[-2]);
              HintPreloadData(puVar5 + -9);
              iVar10 = iVar4 + -8;
              puVar7[-1] = uVar2;
              puVar6 = (uint *)(puVar5 + -8);
              uVar14 = __aeabi_uidivmod(uVar1,puVar5[-2]);
              uVar2 = (uint)(uVar14 >> 0x20);
              HintPreloadData(puVar11);
              uVar1 = __aeabi_uidiv(uVar2,puVar5[-3]);
              puVar7[-2] = uVar1;
              uVar14 = __aeabi_uidivmod(uVar2,puVar5[-3]);
              uVar2 = (uint)(uVar14 >> 0x20);
              uVar1 = __aeabi_uidiv(uVar2,puVar5[-4]);
              puVar7[-3] = uVar1;
              uVar14 = __aeabi_uidivmod(uVar2,puVar5[-4]);
              uVar2 = (uint)(uVar14 >> 0x20);
              uVar1 = __aeabi_uidiv(uVar2,puVar5[-5]);
              puVar7[-4] = uVar1;
              uVar14 = __aeabi_uidivmod(uVar2,puVar5[-5]);
              uVar2 = (uint)(uVar14 >> 0x20);
              uVar1 = __aeabi_uidiv(uVar2,puVar5[-6]);
              puVar7[-5] = uVar1;
              uVar14 = __aeabi_uidivmod(uVar2,puVar5[-6]);
              uVar2 = (uint)(uVar14 >> 0x20);
              uVar1 = __aeabi_uidiv(uVar2,puVar5[-7]);
              puVar7[-6] = uVar1;
              uVar14 = __aeabi_uidivmod(uVar2,puVar5[-7]);
              uVar2 = (uint)(uVar14 >> 0x20);
              uVar1 = __aeabi_uidiv(uVar2,*puVar6);
              puVar7[-7] = uVar1;
              uVar14 = __aeabi_uidivmod(uVar2,*puVar6);
              uVar2 = (uint)(uVar14 >> 0x20);
              uVar1 = __aeabi_uidiv(uVar2,puVar5[-9]);
              *puVar11 = uVar1;
              uVar14 = __aeabi_uidivmod(uVar2,puVar5[-9]);
              uVar1 = (uint)(uVar14 >> 0x20);
              uVar2 = iVar4 - 9;
              puVar5 = (uint *)(puVar6);
              iVar4 = iVar10;
              puVar7 = (uint *)(puVar11);
            } while (7 < uVar2);
          }
          puVar7 = (uint *)(puVar8 + iVar10);
          do {
            uVar2 = __aeabi_uidiv(uVar1,puVar7[-1]);
            puVar11 = (uint *)(puVar11 + -1);
            *puVar11 = uVar2;
            puVar7 = (uint *)(puVar7 + -1);
            uVar14 = __aeabi_uidivmod(uVar1,*puVar7);
            uVar1 = (uint)(uVar14 >> 0x20);
          } while (puVar7 != puVar8);
        }
      }
      FUN_001b1c78((int)((int)param_2),(uint)(param_3),(uint *)(local_2c));
      param_1[1] = *param_2 + local_2c[0] * 8;
      return (int *)(param_1);
    }
    if (*(int *)(*param_1 + 0x1c) == 1) {
      piVar12 = (int *)((int *)param_2[2]);
      piVar3 = (int *)((int *)param_1[3]);
      *piVar3 = *piVar12;
      uVar1 = 1;
      if (1 < (uint)param_2[5]) {
        do {
          piVar12 = (int *)(piVar12 + 1);
          uVar1 = uVar1 + 1;
          piVar3 = (int *)(piVar3 + 1);
          *piVar3 = *piVar12 + -1;
        } while (uVar1 < (uint)param_2[5]);
      }
    }
    else {
      iVar4 = *(int *)(*param_1 + 0x14);
      iVar10 = param_2[2];
      piVar12 = (int *)((int *)param_1[3]);
      uVar1 = iVar4 - 1;
      piVar12[uVar1] = *(int *)(iVar10 + uVar1 * 4);
      if (uVar1 != 0) {
        if (uVar1 < 9) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
          piVar3 = (int *)(piVar12);
          iVar9 = iVar10 + 0x5c;
          do {
            uVar13 = uVar2 + 9;
            HintPreloadData(iVar9);
            uVar2 = uVar2 + 8;
            *piVar3 = *(int *)(iVar9 + -0x5c) + -1;
            piVar3[1] = *(int *)(iVar9 + -0x58) + -1;
            piVar3[2] = *(int *)(iVar9 + -0x54) + -1;
            piVar3[3] = *(int *)(iVar9 + -0x50) + -1;
            piVar3[4] = *(int *)(iVar9 + -0x4c) + -1;
            piVar3[5] = *(int *)(iVar9 + -0x48) + -1;
            piVar3[6] = *(int *)(iVar9 + -0x44) + -1;
            piVar3[7] = *(int *)(iVar9 + -0x40) + -1;
            piVar3 = (int *)(piVar3 + 8);
            iVar9 = iVar9 + 0x20;
          } while (uVar13 < iVar4 - 8U);
        }
        piVar3 = (int *)((int *)(iVar10 + uVar2 * 4));
        piVar12 = (int *)(piVar12 + uVar2);
        do {
          uVar2 = uVar2 + 1;
          *piVar12 = *piVar3 + -1;
          piVar3 = (int *)(piVar3 + 1);
          piVar12 = (int *)(piVar12 + 1);
        } while (uVar2 < uVar1);
      }
    }
    FUN_001b1c78((int)((int)param_2),(uint)(param_2[6] - 1),(uint *)(local_2c));
    param_1[1] = *param_2 + local_2c[0] * 8 + 8;
  }
  return (int *)(param_1);
}

