
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000ba758(float param_1,int param_2,char *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  void **unaff_r9;
  float fVar14;
  int iVar15;
  float __x;
  uint local_68;
  void *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  uint local_38;
  void *local_34;
  
  iVar8 = 0;
  iVar12 = *(int *)(param_2 + 0x14);
  iVar13 = *(int *)(param_2 + 0x10);
  __x = param_1 * *(float *)(param_2 + 4);
  fVar14 = ceilf(__x);
  iVar15 = (int)fVar14;
  if (0 < iVar12) {
    unaff_r9 = (void **)(&local_50);
  }
  local_50 = (void *)((void *)0x0);
  local_4c = (undefined4 *)((undefined4 *)0x0);
  local_48 = (undefined4 *)((undefined4 *)0x0);
  if (0 < iVar12) {
    do {
      if (0 < iVar13) {
        iVar6 = 0;
LAB_000ba7ce:
        do {
          if (*param_3 ==
              *(char *)(*(int *)(param_2 + 0x10) * iVar8 + *(int *)(param_2 + 0x18) + iVar6)) {
            local_44 = (void *)((void *)CONCAT22((short)iVar8,(short)iVar6));
            local_40 = CONCAT31(local_40._1_3_,*param_3);
            if (local_4c != local_48) {
              if (local_4c != (undefined4 *)0x0) {
                *local_4c = local_44;
                *(undefined2 *)(local_4c + 1) = (undefined2)local_40;
              }
              iVar6 = iVar6 + 1;
              local_4c = (undefined4 *)((undefined4 *)((int)local_4c + 6));
              if (iVar13 == iVar6) break;
              goto LAB_000ba7ce;
            }
            FUN_00035ec8((int *)((int *)unaff_r9),(undefined4 *)(&local_44));
          }
          iVar6 = iVar6 + 1;
        } while (iVar13 != iVar6);
      }
      iVar8 = iVar8 + 1;
    } while (iVar12 != iVar8);
  }
  uVar7 = iVar12 * iVar13;
  local_44 = (void *)((void *)0x0);
  local_40 = 0;
  local_3c = (void *)((void *)0x0);
  local_38 = 0;
  local_34 = (void *)((void *)0x0);
  uVar10 = (uVar7 + 0x1f >> 5) * 4;
  local_44 = (void *)(operator_new(uVar10));
  uVar9 = uVar7 & ~((int)uVar7 >> 0x20);
  if ((int)uVar7 < 0) {
    uVar9 = uVar7 + 0x1f;
  }
  local_38 = uVar7 & 0x1f;
  if (-1 < (int)-uVar7) {
    local_38 = -(-uVar7 & 0x1f);
  }
  local_34 = (void *)((void *)((int)local_44 + uVar10));
  local_3c = (void *)((void *)((int)local_44 + ((int)uVar9 >> 5) * 4));
  local_40 = 0;
  if ((int)local_38 < 0) {
    local_38 = local_38 + 0x20;
    local_3c = (void *)((void *)((int)local_3c + -4));
  }
  if (local_44 != local_34) {
    memset(local_44,0,uVar10);
  }
  iVar6 = (int)local_4c - (int)local_50;
  iVar8 = 0;
  if ((iVar6 >> 1) * -0x55555555 != 0) {
    iVar8 = 0;
    local_68 = 0;
    do {
      psVar11 = (short *)((short *)((int)local_50 + local_68 * 6));
      iVar2 = (int)*(short *)((int)local_50 + local_68 * 6);
      iVar1 = (int)psVar11[1];
      uVar9 = iVar2 - iVar15;
      iVar2 = iVar2 + iVar15;
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      uVar7 = iVar1 - iVar15 & ~(iVar1 - iVar15 >> 0x1f);
      if (iVar13 + -1 <= iVar2) {
        iVar2 = iVar13 + -1;
      }
      iVar3 = iVar15 + iVar1;
      if (iVar12 + -1 <= iVar15 + iVar1) {
        iVar3 = iVar12 + -1;
      }
      if ((int)uVar7 <= iVar3) {
        iVar6 = iVar13 * uVar7;
        while( true ) {
          uVar10 = uVar9;
          if ((int)uVar9 <= iVar2) {
            do {
              if ((int)((uVar10 - (int)*psVar11) * (uVar10 - (int)*psVar11) +
                       (uVar7 - iVar1) * (uVar7 - iVar1)) <= (int)(longlong)(__x * __x + 0.5)) {
                uVar4 = uVar10 + iVar6 >> 5;
                uVar5 = 1 << (uVar10 + iVar6 & 0x1f);
                if ((uVar5 & *(uint *)((int)local_44 + uVar4 * 4)) == 0) {
                  iVar8 = iVar8 + 1;
                  *(undefined1 *)
                   (*(int *)(param_2 + 0x10) * uVar7 + *(int *)(param_2 + 0x18) + uVar10) = *param_4
                  ;
                  *(uint *)((int)local_44 + uVar4 * 4) =
                       uVar5 | *(uint *)((int)local_44 + uVar4 * 4);
                }
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != iVar2 + 1U);
          }
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + iVar13;
          if (uVar7 == iVar3 + 1U) break;
          iVar1 = (int)psVar11[1];
        }
        iVar6 = (int)local_4c - (int)local_50;
      }
      local_68 = local_68 + 1;
    } while (local_68 < (uint)((iVar6 >> 1) * -0x55555555));
  }
  FUN_00035f88((undefined4 *)(&local_44));
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return iVar8;
}

