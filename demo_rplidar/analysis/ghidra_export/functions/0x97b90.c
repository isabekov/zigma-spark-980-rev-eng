
void FUN_00097b90(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int local_5d4;
  int local_5d0 [361];
  
  puVar5 = (undefined4 *)((undefined4 *)*param_1);
  iVar7 = *param_2 - (int)puVar5;
  memset(local_5d0,0,(iVar7 >> 2) * -0x55555554);
  iVar1 = (iVar7 >> 2) * -0x55555555;
  iVar2 = 0;
  iVar10 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = iVar10 + 1;
      local_5d4 = iVar2 + 0xc;
      puVar6 = (undefined4 *)(puVar5);
      iVar8 = iVar4;
      iVar9 = local_5d4;
      if (iVar4 < iVar1) {
        do {
          fVar11 = hypotf(*(float *)((int)puVar5 + iVar2 + 4) - *(float *)((int)puVar6 + iVar9 + 4),
                          *(float *)((int)puVar5 + iVar2 + 8) - *(float *)((int)puVar6 + iVar9 + 8))
          ;
          if (fVar11 < 0.5) {
            local_5d0[iVar10] = local_5d0[iVar10] + 1;
            local_5d0[iVar8] = local_5d0[iVar8] + 1;
          }
          iVar8 = iVar8 + 1;
          puVar6 = (undefined4 *)((undefined4 *)*param_1);
          iVar7 = *param_2 - (int)puVar6;
          iVar9 = iVar9 + 0xc;
        } while (iVar8 < (iVar7 >> 2) * -0x55555555);
        puVar5 = (undefined4 *)(puVar6);
      }
      iVar1 = (iVar7 >> 2) * -0x55555555;
      iVar2 = local_5d4;
      iVar10 = iVar4;
    } while (iVar4 < iVar1);
  }
  if (iVar1 != 0) {
    piVar3 = (int *)(&local_5d4);
    do {
      piVar3 = (int *)(piVar3 + 1);
      if (*piVar3 < 4) {
        *puVar5 = 0;
        puVar5[2] = 0;
        puVar5[1] = 0;
      }
      puVar5 = (undefined4 *)(puVar5 + 3);
    } while (local_5d0 + iVar1 + 0x3fffffff != piVar3);
  }
  return;
}

