// rea decompile_all
// name: FUN_00101a70
// address: 0x101a70
// body: available
// range: 0x101a70-0x101b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101a70(void *param_1,void *param_2)

{
  int iVar1;
  void *__src;
  void *pvVar2;
  size_t __n;
  int iVar3;
  bool bVar4;
  undefined1 auStack_454 [1072];
  
  if (param_1 == param_2) {
    return;
  }
  __src = (void *)((int)param_1 + 0x42c);
  if (param_2 != __src) {
    __n = 0x42c;
    pvVar2 = (void *)((int)param_1 + 0x858);
    do {
      iVar1 = *(int *)((int)__src + 0x3ac);
      HintPreloadData((int)pvVar2 + 0x1030);
      iVar3 = *(int *)((int)param_1 + 0x3ac);
      if (((iVar1 < 0) || ((-1 < iVar3 && (iVar3 <= iVar1)))) &&
         ((iVar1 != iVar3 || (*(int *)((int)param_1 + 0x3b0) <= *(int *)((int)__src + 0x3b0))))) {
        FUN_001019e0(__src);
      }
      else {
        memcpy(auStack_454,__src,0x42c);
        if (((int)__n >> 2) * -0x57403d5d != 0) {
          memmove((void *)((0x42c - __n) + (int)__src),param_1,__n);
        }
        memcpy(param_1,auStack_454,0x42c);
      }
      __src = (void *)((int)__src + 0x42c);
      __n = __n + 0x42c;
      bVar4 = param_2 != pvVar2;
      pvVar2 = (void *)((int)pvVar2 + 0x42c);
    } while (bVar4);
  }
  return;
}

