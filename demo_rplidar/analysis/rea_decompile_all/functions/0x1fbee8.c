// rea decompile_all
// name: FUN_001fbee8
// address: 0x1fbee8
// body: available
// range: 0x1fbee8-0x1fbfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001fbee8(int *param_1,int *param_2)

{
  uint uVar1;
  void *__dest;
  ostream *poVar2;
  uint __n;
  size_t sVar3;
  int iVar4;
  void *__src;
  void *pvVar5;
  void *pvVar6;
  undefined1 auStack_20 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((4 < (uint)(param_2[1] - *param_2)) && (iVar4 = *(int *)*param_2, 0 < iVar4)) {
    FUN_0002fdbc(param_1,iVar4);
    uVar1 = FUN_0021b3d8(*param_2 + 4,*param_1,(param_2[1] - *param_2) + -4,iVar4);
    if ((int)uVar1 < 1) {
      FUN_0024f8a8(auStack_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/amicro/compressed_utils.cc"
                   ,0x20);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"decompress fail",0xf);
      FUN_0024ff84(auStack_20);
      pvVar6 = (void *)*param_1;
      param_1[1] = (int)pvVar6;
      if ((void *)param_1[2] == pvVar6) {
        return param_1;
      }
      __dest = (void *)0x0;
      pvVar5 = __dest;
    }
    else {
      __src = (void *)*param_1;
      __n = param_1[1] - (int)__src;
      if (__n < uVar1) {
        FUN_0002fdbc(param_1,uVar1 - __n);
        __src = (void *)*param_1;
        sVar3 = param_1[2] - (int)__src;
        __n = param_1[1] - (int)__src;
      }
      else {
        if (uVar1 < __n) {
          param_1[1] = (int)__src + uVar1;
          __n = uVar1;
        }
        sVar3 = param_1[2] - (int)__src;
      }
      if (sVar3 == __n) {
        return param_1;
      }
      __dest = (void *)0x0;
      pvVar6 = __src;
      if (__n != 0) {
        __dest = operator_new(__n);
        pvVar6 = (void *)*param_1;
      }
      pvVar5 = (void *)((int)__dest + __n);
      if (__n != 0) {
        __dest = memmove(__dest,__src,__n);
      }
    }
    *param_1 = (int)__dest;
    param_1[1] = (int)pvVar5;
    param_1[2] = (int)pvVar5;
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
  }
  return param_1;
}

