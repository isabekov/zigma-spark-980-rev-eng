// rea decompile_all
// name: FUN_003bcf18
// address: 0x3bcf18
// body: available
// range: 0x3bcf18-0x3bcf8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003bcf18(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  __off64_t _Var6;
  
  iVar2 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar4 = 0;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0xc) ||
        *(int *)(param_1 + 0x10) != *(int *)(param_1 + 8)) {
      _Var6 = lseek64(*(int *)(param_1 + 0x2c),*(__off64_t *)(param_1 + 8),0);
      if (_Var6 < 0) {
        return -1;
      }
      iVar2 = *(int *)(param_1 + 0x34);
    }
    uVar1 = FUN_003bcd2c(param_1,*(undefined4 *)(param_1 + 0x28),iVar2);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar3 = *(uint *)(param_1 + 8) + uVar1;
    iVar4 = *(int *)(param_1 + 0xc) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 8),uVar1);
    bVar5 = *(uint *)(param_1 + 0x20) < uVar3;
    *(uint *)(param_1 + 0x10) = uVar3;
    *(int *)(param_1 + 0x14) = iVar4;
    if ((int)((iVar2 - iVar4) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)bVar5))) {
      *(uint *)(param_1 + 0x20) = uVar3;
      *(int *)(param_1 + 0x24) = iVar4;
    }
    iVar4 = *(int *)(param_1 + 0x34) - uVar1;
    *(int *)(param_1 + 0x34) = iVar4;
    iVar4 = -(uint)(iVar4 != 0);
  }
  return iVar4;
}

