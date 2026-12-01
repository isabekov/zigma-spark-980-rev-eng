// rea decompile_all
// name: FUN_00036570
// address: 0x36570
// body: available
// range: 0x36570-0x365d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00036570(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar5 = DAT_0048e99c;
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar5 != 0) {
    iVar5 = FUN_000364c0();
    *(int *)(param_1 + 8) = iVar5;
    iVar6 = iVar5;
    while (*(int *)(iVar6 + 8) != 0) {
      iVar6 = *(int *)(iVar6 + 8);
    }
    *(int *)(param_1 + 0xc) = iVar6;
    while (*(int *)(iVar5 + 0xc) != 0) {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    *(int *)(param_1 + 0x10) = iVar5;
    *(undefined4 *)(param_1 + 0x14) = DAT_0048e9a8;
  }
  uVar4 = DAT_0048e9c0;
  uVar3 = DAT_0048e9b8;
  uVar2 = DAT_0048e9b4;
  uVar1 = DAT_0048e9b0;
  *(undefined4 *)(param_1 + 0x18) = DAT_0048e9ac;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = _DAT_0048e9bc;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  return param_1;
}

