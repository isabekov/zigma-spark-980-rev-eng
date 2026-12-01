
int FUN_00057060(float param_1,int param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  void **ppvVar2;
  void *__s;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void **extraout_r3;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  void **unaff_r7;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  float __x;
  uint local_64;
  void *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  void *local_44;
  undefined4 local_40;
  void *local_3c;
  uint local_38;
  void *local_34;
  
  iVar11 = 0;
  iVar16 = *(int *)(param_2 + 0x14);
  iVar15 = *(int *)(param_2 + 0x10);
  __x = param_1 * *(float *)(param_2 + 4);
  fVar17 = ceilf(__x);
  iVar18 = (int)fVar17;
  ppvVar2 = (void **)(extraout_r3);
  if (0 < iVar16) {
    unaff_r7 = (void **)(&local_44);
    ppvVar2 = (void **)(&local_50);
  }
  local_50 = (void *)((void *)0x0);
  local_4c = (undefined4 *)((undefined4 *)0x0);
  local_48 = (undefined4 *)((undefined4 *)0x0);
  if (0 < iVar16) {
    do {
      if (0 < iVar15) {
        iVar8 = 0;
LAB_000570d6:
        do {
          bVar1 = *(byte *)(*(int *)(param_2 + 0x10) * iVar11 + *(int *)(param_2 + 0x18) + iVar8);
          if ((bVar1 & *param_3) != 0) {
            local_44 = (void *)((void *)CONCAT22((short)iVar11,(short)iVar8));
            local_40 = CONCAT31(local_40._1_3_,bVar1);
            if (local_4c != local_48) {
              if (local_4c != (undefined4 *)0x0) {
                *local_4c = *unaff_r7;
                *(undefined2 *)(local_4c + 1) = *(undefined2 *)(unaff_r7 + 1);
              }
              iVar8 = iVar8 + 1;
              local_4c = (undefined4 *)((undefined4 *)((int)local_4c + 6));
              if (iVar15 == iVar8) break;
              goto LAB_000570d6;
            }
            FUN_00035ec8((int *)((int *)ppvVar2),(undefined4 *)(unaff_r7));
          }
          iVar8 = iVar8 + 1;
        } while (iVar15 != iVar8);
      }
      iVar11 = iVar11 + 1;
    } while (iVar16 != iVar11);
  }
  uVar9 = iVar16 * iVar15;
  local_44 = (void *)((void *)0x0);
  local_40 = 0;
  local_3c = (void *)((void *)0x0);
  local_38 = 0;
  local_34 = (void *)((void *)0x0);
  uVar13 = (uVar9 + 0x1f >> 5) * 4;
  __s = (void *)(operator_new(uVar13));
  uVar14 = uVar9 & ~((int)uVar9 >> 0x20);
  if ((int)uVar9 < 0) {
    uVar14 = uVar9 + 0x1f;
  }
  local_38 = uVar9 & 0x1f;
  if (-1 < (int)-uVar9) {
    local_38 = -(-uVar9 & 0x1f);
  }
  local_34 = (void *)((void *)((int)__s + uVar13));
  local_3c = (void *)((void *)((int)__s + ((int)uVar14 >> 5) * 4));
  local_40 = 0;
  if ((int)local_38 < 0) {
    local_38 = local_38 + 0x20;
    local_3c = (void *)((void *)((int)local_3c + -4));
  }
  local_44 = (void *)(__s);
  if (__s != local_34) {
    memset(__s,0,uVar13);
  }
  iVar8 = (int)local_4c - (int)local_50;
  iVar11 = 0;
  if ((iVar8 >> 1) * -0x55555555 != 0) {
    iVar11 = 0;
    local_64 = 0;
    do {
      psVar12 = (short *)((short *)((int)local_50 + local_64 * 6));
      iVar6 = (int)*(short *)((int)local_50 + local_64 * 6);
      iVar3 = (int)psVar12[1];
      uVar14 = iVar6 - iVar18;
      iVar6 = iVar6 + iVar18;
      uVar9 = iVar3 - iVar18 & ~(iVar3 - iVar18 >> 0x1f);
      uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
      if (iVar15 + -1 <= iVar6) {
        iVar6 = iVar15 + -1;
      }
      iVar7 = iVar18 + iVar3;
      if (iVar16 + -1 <= iVar18 + iVar3) {
        iVar7 = iVar16 + -1;
      }
      if ((int)uVar9 <= iVar7) {
        iVar8 = iVar15 * uVar9;
        while( true ) {
          uVar13 = uVar14;
          if ((int)uVar14 <= iVar6) {
            do {
              if ((int)((uVar13 - (int)*psVar12) * (uVar13 - (int)*psVar12) +
                       (uVar9 - iVar3) * (uVar9 - iVar3)) <= (int)(longlong)(__x * __x + 0.5)) {
                uVar4 = uVar13 + iVar8 >> 5;
                uVar5 = 1 << (uVar13 + iVar8 & 0x1f);
                if ((uVar5 & *(uint *)((int)__s + uVar4 * 4)) == 0) {
                  iVar11 = iVar11 + 1;
                  iVar10 = *(int *)(param_2 + 0x10) * uVar9 + uVar13;
                  *(byte *)(*(int *)(param_2 + 0x18) + iVar10) =
                       *(byte *)(*(int *)(param_2 + 0x18) + iVar10) | *param_4;
                  *(uint *)((int)local_44 + uVar4 * 4) =
                       uVar5 | *(uint *)((int)local_44 + uVar4 * 4);
                  __s = (void *)(local_44);
                }
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != iVar6 + 1U);
          }
          uVar9 = uVar9 + 1;
          iVar8 = iVar8 + iVar15;
          if (uVar9 == iVar7 + 1U) break;
          iVar3 = (int)psVar12[1];
        }
        iVar8 = (int)local_4c - (int)local_50;
      }
      local_64 = local_64 + 1;
    } while (local_64 < (uint)((iVar8 >> 1) * -0x55555555));
    if (__s == (void *)0x0) goto LAB_000572ba;
  }
  operator_delete(__s);
LAB_000572ba:
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return iVar11;
}

