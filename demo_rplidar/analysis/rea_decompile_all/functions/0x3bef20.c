// rea decompile_all
// name: FUN_003bef20
// address: 0x3bef20
// body: available
// range: 0x3bef20-0x3befa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bef20(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c [2];
  
  pcVar1 = (char *)param_1[1];
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    iVar2 = param_3[6];
    if (iVar2 == -1) {
      return 0;
    }
    param_3[6] = 0xffffffff;
  }
  else {
    if (param_3[6] != -1) {
      FUN_003c1a14(param_3[6],param_3[1],param_3[2]);
      pcVar1 = (char *)param_1[1];
      param_3[6] = 0xffffffff;
    }
    iVar2 = FUN_003c19ac(pcVar1,param_3[1],param_3[2],auStack_24);
    if (iVar2 < 0) {
      return 0;
    }
  }
  iVar2 = FUN_003be8a4(*param_3,iVar2,*param_1,param_3[1],param_3[2],&local_20,param_3[4],local_1c,0
                      );
  if ((iVar2 == 0) || (local_1c[0] == 0)) {
    return 0;
  }
  puVar3 = (undefined4 *)param_3[3];
  *(undefined4 *)param_3[5] = 1;
  *puVar3 = local_20;
  return 0;
}

