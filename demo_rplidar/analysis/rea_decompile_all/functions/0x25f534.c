// rea decompile_all
// name: FUN_0025f534
// address: 0x25f534
// body: available
// range: 0x25f534-0x25f5a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025f534(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x44);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0xc) + 4);
  iVar6 = *(int *)(iVar3 + 0xc) + param_2 * 0x10;
  if (iVar1 < *(int *)(iVar3 + 0x1c)) {
    iVar4 = *(int *)(*(int *)(iVar3 + 0x18) + iVar1 * 0x10);
    piVar5 = (int *)(iVar1 * 0x10 + *(int *)(iVar3 + 0x18));
    while( true ) {
      if (*(int *)(*(int *)(iVar3 + 0xc) + param_2 * 0x10) == iVar4) {
        bVar2 = *(byte *)(piVar5 + 3);
        if (bVar2 < *(byte *)(iVar6 + 0xc)) {
          FUN_00266984(*(int *)(param_1 + 0x30),*(undefined4 *)(iVar6 + 4),bVar2,bVar2,param_4);
          bVar2 = *(byte *)(piVar5 + 3);
        }
        FUN_0025f460(param_1,param_2,piVar5[1],bVar2);
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 4;
      if (iVar1 == *(int *)(iVar3 + 0x1c)) break;
      iVar4 = *piVar5;
    }
  }
  return 0;
}

