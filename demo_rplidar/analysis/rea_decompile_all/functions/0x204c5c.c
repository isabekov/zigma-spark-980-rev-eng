// rea decompile_all
// name: FUN_00204c5c
// address: 0x204c5c
// body: available
// range: 0x204c5c-0x204e19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204c5c(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_50;
  int local_48;
  int local_40;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar9 = *param_2;
  iVar3 = param_2[1] - iVar9;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if ((iVar3 >> 2) * -0x55555555 != 0) {
    FUN_00204aec(&local_34);
    iVar9 = *param_2;
    iVar3 = param_2[1] - iVar9;
  }
  local_50 = local_34;
  if (0xb < iVar3) {
    local_40 = 0;
    do {
      iVar6 = local_40 * 0xc;
      iVar10 = *(int *)(local_50 + local_40 * 0xc);
      iVar3 = local_50 + iVar6;
      piVar4 = (int *)(iVar9 + iVar6);
      uVar2 = *(int *)(iVar3 + 4) - iVar10;
      uVar1 = piVar4[1] - *(int *)(iVar9 + local_40 * 0xc);
      if (uVar2 < uVar1) {
        FUN_0002fdbc(iVar3,uVar1 - uVar2);
        iVar9 = *param_2;
        piVar4 = (int *)(iVar9 + iVar6);
        local_50 = local_34;
      }
      else if (uVar1 < uVar2) {
        *(uint *)(iVar3 + 4) = uVar1 + iVar10;
      }
      local_48 = *piVar4;
      iVar3 = piVar4[1] - local_48;
      if (0 < iVar3) {
        iVar8 = 0;
        iVar10 = local_40 - param_3;
        iVar7 = param_3 + local_40;
        if (iVar7 < iVar10) goto LAB_00204d84;
LAB_00204cfe:
        iVar5 = iVar10;
LAB_00204d0a:
        do {
          if (((-1 < iVar5) && (iVar5 < (param_2[1] - iVar9 >> 2) * -0x55555555)) &&
             (iVar8 - param_3 <= param_3 + iVar8)) {
            uVar1 = iVar8 - param_3;
            do {
              uVar2 = ~uVar1 >> 0x1f;
              if (iVar3 <= (int)uVar1) {
                uVar2 = 0;
              }
              if ((uVar2 != 0) && (*(char *)(*(int *)(iVar9 + iVar5 * 0xc) + uVar1) == -1))
              goto LAB_00204d4a;
              uVar1 = uVar1 + 1;
            } while ((int)uVar1 <= param_3 + iVar8);
            uVar2 = 0;
LAB_00204d4a:
            iVar5 = iVar5 + 1;
            if (iVar7 < iVar5) {
              if (uVar2 == 0) {
                *(undefined1 *)(*(int *)(local_50 + iVar6) + iVar8) = 0x80;
                goto LAB_00204d62;
              }
            }
            else if (uVar2 == 0) goto LAB_00204d0a;
            *(undefined1 *)(*(int *)(local_50 + iVar6) + iVar8) = *(undefined1 *)(local_48 + iVar8);
            goto LAB_00204d62;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar7);
        *(undefined1 *)(*(int *)(local_50 + iVar6) + iVar8) = 0x80;
LAB_00204d62:
        do {
          iVar9 = *param_2;
          iVar8 = iVar8 + 1;
          local_48 = *(int *)(iVar9 + iVar6);
          iVar3 = *(int *)(iVar9 + iVar6 + 4) - local_48;
          if (iVar3 <= iVar8) {
            local_50 = local_34;
            break;
          }
          local_50 = local_34;
          if (iVar10 <= iVar7) goto LAB_00204cfe;
LAB_00204d84:
          *(undefined1 *)(*(int *)(local_50 + iVar6) + iVar8) = 0x80;
        } while( true );
      }
      local_40 = local_40 + 1;
    } while (local_40 < (param_2[1] - iVar9 >> 2) * -0x55555555);
  }
  param_1[1] = local_30;
  param_1[2] = local_2c;
  *param_1 = local_50;
  return;
}

