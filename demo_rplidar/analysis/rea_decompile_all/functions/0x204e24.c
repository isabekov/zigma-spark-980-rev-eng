// rea decompile_all
// name: FUN_00204e24
// address: 0x204e24
// body: available
// range: 0x204e24-0x204fdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204e24(int *param_1,int *param_2,int param_3,uint param_4,undefined1 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_58;
  int local_4c;
  int local_40;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar9 = *param_2;
  local_34 = 0;
  iVar4 = param_2[1] - iVar9;
  local_30 = 0;
  local_2c = 0;
  if ((iVar4 >> 2) * -0x55555555 != 0) {
    FUN_00204aec(&local_34);
    iVar9 = *param_2;
    iVar4 = param_2[1] - iVar9;
  }
  local_58 = local_34;
  if (0xb < iVar4) {
    local_40 = 0;
    do {
      iVar2 = local_40 * 0xc;
      iVar10 = *(int *)(local_58 + local_40 * 0xc);
      piVar5 = (int *)(iVar9 + iVar2);
      iVar4 = local_58 + iVar2;
      uVar1 = piVar5[1] - *(int *)(iVar9 + local_40 * 0xc);
      uVar3 = *(int *)(iVar4 + 4) - iVar10;
      if (uVar3 < uVar1) {
        FUN_0002fdbc(iVar4,uVar1 - uVar3);
        iVar9 = *param_2;
        local_58 = local_34;
        piVar5 = (int *)(iVar9 + iVar2);
      }
      else if (uVar1 < uVar3) {
        *(uint *)(iVar4 + 4) = uVar1 + iVar10;
      }
      local_4c = *piVar5;
      iVar4 = piVar5[1] - local_4c;
      if (0 < iVar4) {
        iVar8 = 0;
        iVar10 = local_40 - param_3;
        iVar7 = param_3 + local_40;
        if (iVar7 < iVar10) goto LAB_00204f58;
        do {
          iVar6 = iVar10;
          do {
            while (((iVar6 < 0 || ((param_2[1] - iVar9 >> 2) * -0x55555555 <= iVar6)) ||
                   (param_3 + iVar8 < iVar8 - param_3))) {
              iVar6 = iVar6 + 1;
              if (iVar7 < iVar6) goto LAB_00204f58;
            }
            uVar1 = iVar8 - param_3;
            do {
              uVar3 = ~uVar1 >> 0x1f;
              if (iVar4 <= (int)uVar1) {
                uVar3 = 0;
              }
              if ((uVar3 != 0) && (*(byte *)(*(int *)(iVar9 + iVar6 * 0xc) + uVar1) == param_4))
              goto LAB_00204f1c;
              uVar1 = uVar1 + 1;
            } while ((int)uVar1 <= param_3 + iVar8);
            uVar3 = 0;
LAB_00204f1c:
            iVar6 = iVar6 + 1;
            if (iVar7 < iVar6) {
              if (uVar3 == 0) goto LAB_00204f58;
              break;
            }
          } while (uVar3 == 0);
          *(undefined1 *)(*(int *)(local_58 + iVar2) + iVar8) = param_5;
          while( true ) {
            iVar9 = *param_2;
            iVar8 = iVar8 + 1;
            local_4c = *(int *)(iVar9 + iVar2);
            iVar4 = *(int *)(iVar9 + iVar2 + 4) - local_4c;
            if (iVar4 <= iVar8) {
              local_58 = local_34;
              goto LAB_00204f82;
            }
            local_58 = local_34;
            if (iVar10 <= iVar7) break;
LAB_00204f58:
            *(undefined1 *)(*(int *)(local_58 + iVar2) + iVar8) = *(undefined1 *)(local_4c + iVar8);
          }
        } while( true );
      }
LAB_00204f82:
      local_40 = local_40 + 1;
    } while (local_40 < (param_2[1] - iVar9 >> 2) * -0x55555555);
  }
  param_1[1] = local_30;
  param_1[2] = local_2c;
  *param_1 = local_58;
  return;
}

