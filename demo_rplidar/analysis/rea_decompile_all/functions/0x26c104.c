// rea decompile_all
// name: FUN_0026c104
// address: 0x26c104
// body: available
// range: 0x26c104-0x26c175 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026c104(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar2 = FUN_002655cc(param_1,param_6,param_3,param_4,param_4);
  iVar3 = param_6 + -1;
  if (param_5 != 0) {
    iVar3 = 0;
  }
  *(char *)(iVar2 + iVar3) = (char)param_3;
  if (1 < param_6) {
    iVar3 = 1;
    do {
      uVar1 = param_4 << 0x18;
      param_4 = param_4 >> 8;
      iVar4 = iVar3;
      if (param_5 == 0) {
        iVar4 = (param_6 + -1) - iVar3;
      }
      iVar3 = iVar3 + 1;
      *(char *)(iVar2 + iVar4) = (char)(param_3 >> 8);
      param_3 = param_3 >> 8 | uVar1;
    } while (param_6 != iVar3);
  }
  bVar5 = param_7 != 0;
  iVar3 = 0;
  if (bVar5) {
    iVar3 = param_6 + -8;
  }
  if ((bVar5 && param_6 != 8) && iVar3 < 0 == (bVar5 && SBORROW4(param_6,8))) {
    iVar3 = 8;
    do {
      iVar4 = iVar3;
      if (param_5 == 0) {
        iVar4 = (param_6 + -1) - iVar3;
      }
      iVar3 = iVar3 + 1;
      *(undefined1 *)(iVar2 + iVar4) = 0xff;
    } while (iVar3 < param_6);
  }
  *(int *)(param_1 + 8) = param_6 + *(int *)(param_1 + 8);
  return;
}

