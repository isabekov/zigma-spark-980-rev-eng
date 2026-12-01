// rea decompile_all
// name: FUN_003c7e58
// address: 0x3c7e58
// body: available
// range: 0x3c7e58-0x3c7f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003c7e58(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (*(char *)(param_1 + 9) == '\0') {
    if (*(char *)(param_2 + 9) == '\0') {
      puVar9 = (undefined4 *)param_1[6];
      puVar11 = (undefined4 *)param_1[7];
      puVar8 = (undefined4 *)param_2[6];
      puVar6 = (undefined4 *)param_2[7];
      if (puVar9 == puVar11 || puVar8 == puVar6) {
        iVar1 = 1;
      }
      else {
        iVar1 = 1;
        puVar10 = puVar9;
        puVar7 = puVar8;
        do {
          puVar8 = puVar7 + 0xb;
          puVar9 = puVar10 + 0xb;
          uVar4 = puVar10[1];
          uVar5 = puVar7[1];
          uVar3 = uVar4;
          if (uVar5 <= uVar4) {
            uVar3 = uVar5;
          }
          if (uVar3 != 0) {
            iVar2 = memcmp((void *)*puVar10,(void *)*puVar7,uVar3);
            if (iVar2 != 0) {
              if (-1 < iVar2) {
                return iVar1;
              }
              goto LAB_003c7f1e;
            }
          }
          if ((int)(uVar4 - uVar5) < 0) goto LAB_003c7f1e;
          if (uVar4 != uVar5) {
            return iVar1;
          }
          iVar1 = iVar1 + 1;
          puVar10 = puVar9;
          puVar7 = puVar8;
        } while (puVar11 != puVar9 && puVar6 != puVar8);
      }
      if (puVar11 != puVar9) {
        return iVar1;
      }
      if (puVar6 == puVar8) {
        return 0;
      }
LAB_003c7f1e:
      return -iVar1;
    }
    puVar6 = (undefined4 *)param_1[6];
    puVar8 = (undefined4 *)param_1[7];
    if (puVar6 != puVar8) {
      uVar5 = puVar6[1];
      uVar4 = param_2[1];
      uVar3 = uVar5;
      if (uVar4 <= uVar5) {
        uVar3 = uVar4;
      }
      if ((uVar3 != 0) && (iVar1 = memcmp((void *)*puVar6,(void *)*param_2,uVar3), iVar1 != 0))
      goto LAB_003c7e8e;
      if (-1 < (int)(uVar5 - uVar4)) {
        if (uVar5 == uVar4) {
          if (puVar8 == puVar6 + 0xb) {
            iVar1 = 0;
          }
          else {
            iVar1 = 2;
          }
          return iVar1;
        }
        goto LAB_003c7f94;
      }
    }
LAB_003c7e92:
    iVar1 = -1;
  }
  else {
    if (*(char *)(param_2 + 9) != '\0') {
      uVar5 = param_1[1];
      uVar4 = param_2[1];
      uVar3 = uVar5;
      if (uVar4 <= uVar5) {
        uVar3 = uVar4;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp((void *)*param_1,(void *)*param_2,uVar3), iVar1 == 0)) {
        return uVar5 - uVar4;
      }
      return iVar1;
    }
    puVar6 = (undefined4 *)param_2[6];
    puVar8 = (undefined4 *)param_2[7];
    if (puVar6 != puVar8) {
      uVar4 = param_1[1];
      uVar5 = puVar6[1];
      uVar3 = uVar4;
      if (uVar5 <= uVar4) {
        uVar3 = uVar5;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp((void *)*param_1,(void *)*puVar6,uVar3), iVar1 == 0)) {
        if ((int)(uVar4 - uVar5) < 0) goto LAB_003c7e92;
        if (uVar4 == uVar5) {
          if (puVar8 == puVar6 + 0xb) {
            return 0;
          }
          return -2;
        }
      }
      else {
LAB_003c7e8e:
        if (iVar1 < 0) goto LAB_003c7e92;
      }
    }
LAB_003c7f94:
    iVar1 = 1;
  }
  return iVar1;
}

