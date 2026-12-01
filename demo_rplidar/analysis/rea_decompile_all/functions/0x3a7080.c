// rea decompile_all
// name: FUN_003a7080
// address: 0x3a7080
// body: available
// range: 0x3a7080-0x3a718b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7080(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar8 = *param_1;
      if (iVar8 != 0) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar1 = param_2[3];
          uVar2 = param_2[2];
          uVar3 = param_2[1];
          param_2[3] = *param_2;
          param_2[2] = uVar1;
          param_2[1] = uVar2;
          *param_2 = uVar3;
          param_2 = param_2 + 4;
        } while (iVar8 != iVar7);
        return;
      }
    }
    else {
      iVar8 = *param_1;
      if (iVar8 != 0) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar1 = param_2[6];
          uVar2 = param_2[4];
          uVar3 = param_2[2];
          uVar4 = param_2[7];
          uVar5 = param_2[5];
          uVar6 = param_2[3];
          param_2[6] = *param_2;
          param_2[4] = uVar1;
          param_2[2] = uVar2;
          *param_2 = uVar3;
          param_2[7] = param_2[1];
          param_2[5] = uVar4;
          param_2[3] = uVar5;
          param_2[1] = uVar6;
          param_2 = param_2 + 8;
        } while (iVar8 != iVar7);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar8 = *param_1;
      if (iVar8 != 0) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar1 = param_2[1];
          param_2[1] = *param_2;
          *param_2 = uVar1;
          param_2 = param_2 + 2;
        } while (iVar8 != iVar7);
        return;
      }
    }
    else {
      iVar8 = *param_1;
      if (iVar8 != 0) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          uVar1 = param_2[2];
          uVar2 = param_2[3];
          param_2[2] = *param_2;
          *param_2 = uVar1;
          param_2[3] = param_2[1];
          param_2[1] = uVar2;
          param_2 = param_2 + 4;
        } while (iVar8 != iVar7);
        return;
      }
    }
  }
  return;
}

