// rea decompile_all
// name: FUN_003a7948
// address: 0x3a7948
// body: available
// range: 0x3a7948-0x3a7ac5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a7948(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int local_30;
  
  local_30 = FUN_003a7648(param_1,param_2,param_3[1]);
  if (local_30 == 0) {
    uVar2 = *param_3;
    iVar9 = param_3[1];
    iVar7 = 0x400;
    iVar10 = 0x400;
    *(undefined4 *)(param_1 + 0x1dc) = 0x400;
    *(undefined4 *)(param_1 + 0x1cc) = uVar2;
    *(undefined4 **)(param_1 + 0x1d8) = param_3 + 3;
    puVar11 = (undefined4 *)(param_1 + 0x204);
    do {
      *(int *)(param_1 + 0x1d0) = iVar9;
      puVar4 = puVar11;
      if (iVar7 == 0) {
        if (param_4 + iVar10 < 0) {
          iVar3 = -4;
          iVar7 = 0;
          iVar9 = 0;
          break;
        }
        puVar4 = (undefined4 *)*puVar11;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)FUN_00394d8c(param_1,*(int *)(param_1 + 0x208) + 4);
          if (puVar4 == (undefined4 *)0x0) {
            iVar7 = *(int *)(param_1 + 0x1dc);
            iVar3 = -4;
            iVar9 = 0;
            break;
          }
          *puVar4 = 0;
          *puVar11 = puVar4;
        }
        *(undefined4 **)(param_1 + 0x1d8) = puVar4 + 1;
        iVar10 = iVar10 + *(int *)(param_1 + 0x208);
        *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x208);
      }
      iVar3 = FUN_003acedc(param_1 + 0x1cc,4);
      iVar9 = *(int *)(param_1 + 0x1d0);
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      iVar7 = *(int *)(param_1 + 0x1dc);
      puVar11 = puVar4;
    } while (iVar3 == 0);
    param_3[2] = iVar10 - iVar7;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    if ((uint)(param_4 + (iVar10 - iVar7)) < 0x7fffffff) {
      FUN_00390628(param_1,iVar3);
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      if (iVar3 == 1 && iVar9 == 0) {
        uVar6 = param_3[1];
        if (((uVar6 < 0x4001) && (bVar1 = *(byte *)(param_3 + 3), (bVar1 & 0xf) == 8)) &&
           ((bVar1 & 0xf0) < 0x71)) {
          uVar8 = (uint)(bVar1 >> 4);
          uVar5 = 1 << uVar8 + 7;
          if (uVar6 <= uVar5) {
            do {
              uVar8 = uVar8 - 1;
              uVar5 = uVar5 >> 1;
            } while (uVar6 <= uVar5 && uVar8 != 0);
            uVar5 = uVar8 * 0x10 | 8;
            uVar6 = *(byte *)((int)param_3 + 0xd) & 0xe0;
            *(char *)(param_3 + 3) = (char)uVar5;
            uVar5 = uVar6 + uVar5 * 0x100;
            *(char *)((int)param_3 + 0xd) =
                 ((char)uVar6 + '\x1f') - ((char)uVar5 + (char)(uVar5 / 0x1f) * -0x1f);
          }
        }
      }
      else {
        local_30 = iVar3;
      }
    }
    else {
      local_30 = -4;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(char **)(param_1 + 0x1e4) = "compressed data too long";
    }
  }
  return local_30;
}

