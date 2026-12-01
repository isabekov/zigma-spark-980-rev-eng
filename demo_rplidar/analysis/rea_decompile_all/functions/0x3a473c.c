// rea decompile_all
// name: FUN_003a473c
// address: 0x3a473c
// body: available
// range: 0x3a473c-0x3a481d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a473c(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar4 = (uint)*(byte *)(param_1 + 2);
  if ((int)(uVar4 << 0x1e) < 0) {
    iVar3 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (uVar4 == 2) {
        if (iVar3 != 0) {
          puVar6 = param_2 + 3;
          do {
            puVar7 = puVar6 + 3;
            uVar1 = puVar6[-1];
            puVar6[-1] = puVar6[-3];
            puVar6[-3] = uVar1;
            puVar6 = puVar7;
          } while (param_2 + (iVar3 + 1) * 3 != puVar7);
        }
      }
      else if ((uVar4 == 6) && (iVar3 != 0)) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          uVar1 = param_2[2];
          param_2[2] = *param_2;
          *param_2 = uVar1;
          param_2 = param_2 + 4;
        } while (iVar3 != iVar5);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (uVar4 == 2) {
        if (iVar3 != 0) {
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 1;
            uVar1 = param_2[4];
            uVar2 = param_2[5];
            param_2[4] = *param_2;
            *param_2 = uVar1;
            param_2[5] = param_2[1];
            param_2[1] = uVar2;
            param_2 = param_2 + 6;
          } while (iVar3 != iVar5);
        }
      }
      else if ((uVar4 == 6) && (iVar3 != 0)) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          uVar1 = param_2[4];
          uVar2 = param_2[5];
          param_2[4] = *param_2;
          *param_2 = uVar1;
          param_2[5] = param_2[1];
          param_2[1] = uVar2;
          param_2 = param_2 + 8;
        } while (iVar3 != iVar5);
      }
    }
  }
  return;
}

