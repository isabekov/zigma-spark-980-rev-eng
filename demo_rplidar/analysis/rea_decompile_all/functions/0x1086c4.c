// rea decompile_all
// name: FUN_001086c4
// address: 0x1086c4
// body: available
// range: 0x1086c4-0x108751 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001086c4(int *param_1,int *param_2)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint __n;
  void *__src;
  
  if (param_2 != param_1) {
    iVar4 = param_2[1];
    __src = (void *)*param_2;
    pvVar1 = (void *)*param_1;
    __n = iVar4 - (int)__src;
    if ((uint)(param_1[2] - (int)pvVar1) < __n) {
      pvVar5 = operator_new(__n);
      if (__n == 0) {
        pvVar1 = (void *)*param_1;
      }
      else {
        memmove(pvVar5,__src,__n);
        pvVar1 = (void *)*param_1;
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)((int)pvVar5 + __n);
      *param_1 = (int)pvVar5;
      param_1[2] = (int)pvVar1;
    }
    else {
      pvVar5 = (void *)param_1[1];
      sVar2 = (int)pvVar5 - (int)pvVar1;
      if (sVar2 < __n) {
        iVar3 = 0;
        if (sVar2 != 0) {
          memmove(pvVar1,__src,sVar2);
          pvVar1 = (void *)*param_1;
          pvVar5 = (void *)param_1[1];
          __src = (void *)*param_2;
          iVar4 = param_2[1];
          iVar3 = (int)pvVar5 - (int)pvVar1;
        }
        sVar2 = iVar4 - (iVar3 + (int)__src);
        if (sVar2 == 0) {
          pvVar1 = (void *)((int)pvVar1 + __n);
        }
        else {
          memmove(pvVar5,(void *)(iVar3 + (int)__src),sVar2);
          pvVar1 = (void *)(*param_1 + __n);
        }
      }
      else if (__n != 0) {
        memmove(pvVar1,__src,__n);
        pvVar1 = (void *)(*param_1 + __n);
      }
    }
    param_1[1] = (int)pvVar1;
  }
  return param_1;
}

