// rea decompile_all
// name: FUN_001138e4
// address: 0x1138e4
// body: available
// range: 0x1138e4-0x113b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001138e4(float param_1,int param_2,char *param_3,undefined1 *param_4)

{
  void **ppvVar1;
  void *__s;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void **extraout_r3;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  void **unaff_r9;
  uint uVar14;
  float fVar15;
  int iVar16;
  void **local_7c;
  uint local_64;
  void *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  void *local_44;
  undefined4 local_40;
  void *local_3c;
  uint local_38;
  void *local_34;
  
  iVar9 = 0;
  iVar10 = *(int *)(param_2 + 0x14);
  iVar13 = *(int *)(param_2 + 0x10);
  param_1 = param_1 * *(float *)(param_2 + 4);
  fVar15 = ceilf(param_1);
  iVar16 = (int)fVar15;
  ppvVar1 = extraout_r3;
  if (0 < iVar10) {
    unaff_r9 = &local_44;
    ppvVar1 = &local_50;
  }
  local_50 = (void *)0x0;
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  if (0 < iVar10) {
    local_7c = ppvVar1;
  }
  if (0 < iVar10) {
    do {
      if (0 < iVar13) {
        iVar7 = 0;
LAB_00113956:
        do {
          if (*param_3 ==
              *(char *)(*(int *)(param_2 + 0x10) * iVar9 + *(int *)(param_2 + 0x18) + iVar7)) {
            local_44 = (void *)CONCAT22((short)iVar9,(short)iVar7);
            local_40 = CONCAT31(local_40._1_3_,*param_3);
            if (local_4c != local_48) {
              if (local_4c != (undefined4 *)0x0) {
                *local_4c = *unaff_r9;
                *(undefined2 *)(local_4c + 1) = *(undefined2 *)(unaff_r9 + 1);
              }
              iVar7 = iVar7 + 1;
              local_4c = (undefined4 *)((int)local_4c + 6);
              if (iVar13 == iVar7) break;
              goto LAB_00113956;
            }
            FUN_00035ec8(local_7c,unaff_r9);
          }
          iVar7 = iVar7 + 1;
        } while (iVar13 != iVar7);
      }
      iVar9 = iVar9 + 1;
    } while (iVar10 != iVar9);
  }
  uVar8 = iVar10 * iVar13;
  local_44 = (void *)0x0;
  local_40 = 0;
  local_3c = (void *)0x0;
  local_38 = 0;
  local_34 = (void *)0x0;
  uVar14 = (uVar8 + 0x1f >> 5) * 4;
  __s = operator_new(uVar14);
  uVar12 = uVar8 & ~((int)uVar8 >> 0x20);
  if ((int)uVar8 < 0) {
    uVar12 = uVar8 + 0x1f;
  }
  local_38 = uVar8 & 0x1f;
  if (-1 < (int)-uVar8) {
    local_38 = -(-uVar8 & 0x1f);
  }
  local_34 = (void *)((int)__s + uVar14);
  local_3c = (void *)((int)__s + ((int)uVar12 >> 5) * 4);
  local_40 = 0;
  if ((int)local_38 < 0) {
    local_38 = local_38 + 0x20;
    local_3c = (void *)((int)local_3c + -4);
  }
  local_44 = __s;
  if (__s != local_34) {
    memset(__s,0,uVar14);
  }
  iVar7 = (int)local_4c - (int)local_50;
  iVar9 = 0;
  if ((iVar7 >> 1) * -0x55555555 != 0) {
    iVar9 = 0;
    local_64 = 0;
    do {
      psVar11 = (short *)((int)local_50 + local_64 * 6);
      iVar3 = (int)*(short *)((int)local_50 + local_64 * 6);
      iVar2 = (int)psVar11[1];
      uVar12 = iVar3 - iVar16;
      iVar3 = iVar3 + iVar16;
      uVar8 = iVar2 - iVar16 & ~(iVar2 - iVar16 >> 0x1f);
      uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
      if (iVar13 + -1 <= iVar3) {
        iVar3 = iVar13 + -1;
      }
      iVar4 = iVar16 + iVar2;
      if (iVar10 + -1 <= iVar16 + iVar2) {
        iVar4 = iVar10 + -1;
      }
      if ((int)uVar8 <= iVar4) {
        iVar7 = iVar13 * uVar8;
        while( true ) {
          uVar14 = uVar12;
          if ((int)uVar12 <= iVar3) {
            do {
              if ((int)((uVar14 - (int)*psVar11) * (uVar14 - (int)*psVar11) +
                       (uVar8 - iVar2) * (uVar8 - iVar2)) <=
                  (int)(longlong)(param_1 * param_1 + 0.5)) {
                uVar5 = uVar14 + iVar7 >> 5;
                uVar6 = 1 << (uVar14 + iVar7 & 0x1f);
                if ((uVar6 & *(uint *)((int)__s + uVar5 * 4)) == 0) {
                  iVar9 = iVar9 + 1;
                  *(undefined1 *)
                   (*(int *)(param_2 + 0x10) * uVar8 + *(int *)(param_2 + 0x18) + uVar14) = *param_4
                  ;
                  *(uint *)((int)local_44 + uVar5 * 4) =
                       uVar6 | *(uint *)((int)local_44 + uVar5 * 4);
                  __s = local_44;
                }
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 != iVar3 + 1U);
          }
          uVar8 = uVar8 + 1;
          iVar7 = iVar7 + iVar13;
          if (uVar8 == iVar4 + 1U) break;
          iVar2 = (int)psVar11[1];
        }
        iVar7 = (int)local_4c - (int)local_50;
      }
      local_64 = local_64 + 1;
    } while (local_64 < (uint)((iVar7 >> 1) * -0x55555555));
    if (__s == (void *)0x0) goto LAB_00113b26;
  }
  operator_delete(__s);
LAB_00113b26:
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return iVar9;
}

