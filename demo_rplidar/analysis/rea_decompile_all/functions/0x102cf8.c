// rea decompile_all
// name: FUN_00102cf8
// address: 0x102cf8
// body: available
// range: 0x102cf8-0x102e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00102cf8(int *param_1)

{
  double dVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_r8;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar8 = *param_1;
  iVar9 = param_1[1];
  bVar12 = iVar8 != iVar9;
  if (bVar12) {
    unaff_r8 = (undefined4 *)0x0;
  }
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  if (bVar12) {
    iVar8 = iVar8 + 0x18;
  }
  local_40 = (undefined4 *)0x0;
  if (bVar12) {
    puVar10 = unaff_r8;
    do {
      while (puVar10 == unaff_r8) {
        iVar5 = (int)puVar10 - (int)local_48;
        uVar3 = iVar5 >> 3;
        if (uVar3 == 0) {
          uVar3 = 8;
LAB_00102d62:
          puVar2 = operator_new(uVar3);
          puVar11 = (undefined4 *)(uVar3 + (int)puVar2);
          unaff_r8 = puVar2 + 2;
          iVar5 = (int)local_44 - (int)local_48;
          puVar10 = local_44;
        }
        else {
          if ((CARRY4(uVar3,uVar3)) || (0x1fffffff < uVar3 * 2)) {
            uVar3 = 0xfffffff8;
            goto LAB_00102d62;
          }
          unaff_r8 = (undefined4 *)&DAT_00000008;
          puVar11 = (undefined4 *)0x0;
          puVar2 = (undefined4 *)0x0;
          if (uVar3 * 2 != 0) {
            uVar3 = uVar3 << 4;
            goto LAB_00102d62;
          }
        }
        puVar6 = (undefined4 *)((int)puVar2 + iVar5);
        uVar4 = *(undefined4 *)(iVar8 + -0x14);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *(undefined4 *)(iVar8 + -0x18);
          puVar6[1] = uVar4;
        }
        if (puVar10 != local_48) {
          puVar6 = puVar2;
          puVar7 = local_48;
          do {
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar7;
              puVar6[1] = puVar7[1];
            }
            puVar7 = puVar7 + 2;
            puVar6 = puVar6 + 2;
          } while (puVar7 != puVar10);
          unaff_r8 = (undefined4 *)
                     (((int)puVar7 - (int)(local_48 + 2) & 0xfffffff8U) + 0x10 + (int)puVar2);
        }
        if (local_48 != (undefined4 *)0x0) {
          operator_delete(local_48);
        }
        iVar5 = iVar8 + -0x10;
        iVar8 = iVar8 + 8;
        puVar10 = puVar11;
        local_48 = puVar2;
        local_44 = unaff_r8;
        local_40 = puVar11;
        if (iVar9 == iVar5) goto LAB_00102dd0;
      }
      HintPreloadData(iVar8);
      uVar4 = *(undefined4 *)(iVar8 + -0x14);
      if (unaff_r8 != (undefined4 *)0x0) {
        *unaff_r8 = *(undefined4 *)(iVar8 + -0x18);
        unaff_r8[1] = uVar4;
      }
      iVar5 = iVar8 + -0x10;
      unaff_r8 = unaff_r8 + 2;
      iVar8 = iVar8 + 8;
      local_44 = unaff_r8;
    } while (iVar9 != iVar5);
  }
LAB_00102dd0:
  local_38 = 0x8003000d;
  local_30 = 0;
  local_2c = 0;
  local_3c = &PTR_DAT_00465190;
  local_34 = (undefined1 *)&local_48;
  dVar1 = (double)FUN_0035c1c8(&local_3c,0);
  if (local_48 != (undefined4 *)0x0) {
    operator_delete(local_48);
  }
  return (float)dVar1;
}

