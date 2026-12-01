// rea decompile_all
// name: FUN_003af168
// address: 0x3af168
// body: available
// range: 0x3af168-0x3af229 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003af168(int param_1)

{
  void *__ptr;
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  size_t __size;
  
  __size = *(size_t *)(param_1 + 0x1c);
  __ptr = malloc(__size);
  *(void **)(param_1 + 0x20) = __ptr;
  if (__ptr == (void *)0x0) {
    FUN_003ae464(param_1,0xfffffffc,"out of memory");
    uVar1 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    pvVar2 = malloc(__size);
    *(void **)(param_1 + 0x24) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      free(__ptr);
      FUN_003ae464(param_1,0xfffffffc,"out of memory");
      uVar1 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      iVar3 = FUN_003adfcc(param_1 + 0x54,*(undefined4 *)(param_1 + 0x3c),8,0x1f,8,
                           *(undefined4 *)(param_1 + 0x40),"1.2.8",0x38);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
        if (*(int *)(param_1 + 0x28) == 0) {
          *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x1c);
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x24);
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x24);
          return 0;
        }
        uVar1 = 0;
      }
      else {
        free(*(void **)(param_1 + 0x24));
        free(*(void **)(param_1 + 0x20));
        FUN_003ae464(param_1,0xfffffffc,"out of memory");
        uVar1 = 0xffffffff;
      }
    }
  }
  else {
    uVar1 = 0;
    *(size_t *)(param_1 + 0x18) = __size;
  }
  return uVar1;
}

