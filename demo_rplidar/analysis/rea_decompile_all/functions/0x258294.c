// rea decompile_all
// name: FUN_00258294
// address: 0x258294
// body: available
// range: 0x258294-0x25831d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00258294(int param_1,char *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  if ((*(char *)(param_1 + 0x1a) != '\0') && (0 < param_3)) {
    if ((*param_2 == '<') &&
       ((*(uint *)(param_1 + 8) < *(uint *)(param_1 + 4) &&
        (*(char *)(*(int *)(param_1 + 4) + -1) == '<')))) {
      FUN_002580cc(param_1,&DAT_003ecf0c,1);
    }
    iVar1 = FUN_00258166(*param_2);
    if ((iVar1 == 0) && (*param_2 != '_')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
      *(int *)(param_1 + 0x14) = param_3;
    }
    FUN_002580cc(param_1,param_2,param_3);
  }
  return;
}

