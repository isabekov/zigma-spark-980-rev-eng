// rea decompile_all
// name: FUN_0007ed38
// address: 0x7ed38
// body: available
// range: 0x7ed38-0x7ef9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0007ed38(float param_1,int param_2,byte *param_3,undefined1 *param_4)

{
  byte bVar1;
  void **ppvVar2;
  void *__s;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void **extraout_r3;
  int iVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  void **unaff_r9;
  uint uVar15;
  float fVar16;
  int iVar17;
  uint local_64;
  void *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  void *local_44;
  undefined4 local_40;
  void *local_3c;
  uint local_38;
  void *local_34;
  
  iVar10 = 0;
  iVar12 = *(int *)(param_2 + 0x14);
  iVar14 = *(int *)(param_2 + 0x10);
  param_1 = param_1 * *(float *)(param_2 + 4);
  fVar16 = ceilf(param_1);
  iVar17 = (int)fVar16;
  ppvVar2 = extraout_r3;
  if (0 < iVar12) {
    unaff_r9 = &local_44;
    ppvVar2 = &local_50;
  }
  local_50 = (void *)0x0;
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  if (0 < iVar12) {
    do {
      if (0 < iVar14) {
        iVar8 = 0;
LAB_0007edae:
        do {
          bVar1 = *(byte *)(*(int *)(param_2 + 0x10) * iVar10 + *(int *)(param_2 + 0x18) + iVar8);
          if ((bVar1 & *param_3) != 0) {
            local_44 = (void *)CONCAT22((short)iVar10,(short)iVar8);
            local_40 = CONCAT31(local_40._1_3_,bVar1);
            if (local_4c != local_48) {
              if (local_4c != (undefined4 *)0x0) {
                *local_4c = *unaff_r9;
                *(undefined2 *)(local_4c + 1) = *(undefined2 *)(unaff_r9 + 1);
              }
              iVar8 = iVar8 + 1;
              local_4c = (undefined4 *)((int)local_4c + 6);
              if (iVar14 == iVar8) break;
              goto LAB_0007edae;
            }
            FUN_00035ec8(ppvVar2,unaff_r9);
          }
          iVar8 = iVar8 + 1;
        } while (iVar14 != iVar8);
      }
      iVar10 = iVar10 + 1;
    } while (iVar12 != iVar10);
  }
  uVar9 = iVar12 * iVar14;
  local_44 = (void *)0x0;
  local_40 = 0;
  local_3c = (void *)0x0;
  local_38 = 0;
  local_34 = (void *)0x0;
  uVar15 = (uVar9 + 0x1f >> 5) * 4;
  __s = operator_new(uVar15);
  uVar13 = uVar9 & ~((int)uVar9 >> 0x20);
  if ((int)uVar9 < 0) {
    uVar13 = uVar9 + 0x1f;
  }
  local_38 = uVar9 & 0x1f;
  if (-1 < (int)-uVar9) {
    local_38 = -(-uVar9 & 0x1f);
  }
  local_34 = (void *)((int)__s + uVar15);
  local_3c = (void *)((int)__s + ((int)uVar13 >> 5) * 4);
  local_40 = 0;
  if ((int)local_38 < 0) {
    local_38 = local_38 + 0x20;
    local_3c = (void *)((int)local_3c + -4);
  }
  local_44 = __s;
  if (__s != local_34) {
    memset(__s,0,uVar15);
  }
  iVar8 = (int)local_4c - (int)local_50;
  iVar10 = 0;
  if ((iVar8 >> 1) * -0x55555555 != 0) {
    iVar10 = 0;
    local_64 = 0;
    do {
      psVar11 = (short *)((int)local_50 + local_64 * 6);
      iVar4 = (int)*(short *)((int)local_50 + local_64 * 6);
      iVar3 = (int)psVar11[1];
      uVar13 = iVar4 - iVar17;
      iVar4 = iVar4 + iVar17;
      uVar9 = iVar3 - iVar17 & ~(iVar3 - iVar17 >> 0x1f);
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      if (iVar14 + -1 <= iVar4) {
        iVar4 = iVar14 + -1;
      }
      iVar5 = iVar17 + iVar3;
      if (iVar12 + -1 <= iVar17 + iVar3) {
        iVar5 = iVar12 + -1;
      }
      if ((int)uVar9 <= iVar5) {
        iVar8 = iVar14 * uVar9;
        while( true ) {
          uVar15 = uVar13;
          if ((int)uVar13 <= iVar4) {
            do {
              if ((int)((uVar15 - (int)*psVar11) * (uVar15 - (int)*psVar11) +
                       (uVar9 - iVar3) * (uVar9 - iVar3)) <=
                  (int)(longlong)(param_1 * param_1 + 0.5)) {
                uVar6 = uVar15 + iVar8 >> 5;
                uVar7 = 1 << (uVar15 + iVar8 & 0x1f);
                if ((uVar7 & *(uint *)((int)__s + uVar6 * 4)) == 0) {
                  iVar10 = iVar10 + 1;
                  *(undefined1 *)
                   (*(int *)(param_2 + 0x10) * uVar9 + *(int *)(param_2 + 0x18) + uVar15) = *param_4
                  ;
                  *(uint *)((int)local_44 + uVar6 * 4) =
                       uVar7 | *(uint *)((int)local_44 + uVar6 * 4);
                  __s = local_44;
                }
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 != iVar4 + 1U);
          }
          uVar9 = uVar9 + 1;
          iVar8 = iVar8 + iVar14;
          if (uVar9 == iVar5 + 1U) break;
          iVar3 = (int)psVar11[1];
        }
        iVar8 = (int)local_4c - (int)local_50;
      }
      local_64 = local_64 + 1;
    } while (local_64 < (uint)((iVar8 >> 1) * -0x55555555));
    if (__s == (void *)0x0) goto LAB_0007ef82;
  }
  operator_delete(__s);
LAB_0007ef82:
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return iVar10;
}

