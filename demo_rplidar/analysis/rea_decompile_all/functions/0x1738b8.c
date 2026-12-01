// rea decompile_all
// name: FUN_001738b8
// address: 0x1738b8
// body: available
// range: 0x1738b8-0x1739d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001738b8(int *param_1,void *param_2,int param_3,int param_4,int *param_5,int param_6,
                  int param_7,undefined4 param_8,int param_9,int *param_10)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  
  iVar3 = param_4 - (int)param_2;
  iVar5 = (param_6 - param_7 >> 4) + ((param_9 - (int)param_5 >> 2) + -1) * 0x20 + (iVar3 >> 4);
  if (iVar5 < 1) {
    __dest = (void *)*param_10;
    iVar3 = param_10[1];
    iVar1 = param_10[2];
  }
  else {
    __dest = (void *)*param_10;
    iVar1 = param_10[2];
    while( true ) {
      iVar1 = iVar1 - (int)__dest >> 4;
      iVar4 = iVar3 >> 4;
      if (iVar1 <= iVar3 >> 4) {
        iVar4 = iVar1;
      }
      if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      __n = iVar4 * 0x10;
      if (__n != 0) {
        memmove(__dest,param_2,__n);
        __dest = (void *)*param_10;
      }
      uVar2 = iVar4 + ((int)param_2 - param_3 >> 4);
      if (uVar2 < 0x20) {
        param_2 = (void *)((int)param_2 + __n);
      }
      else {
        if ((int)uVar2 < 1) {
          uVar6 = ~(~uVar2 >> 5);
        }
        else {
          uVar6 = (int)uVar2 >> 5;
        }
        param_5 = param_5 + uVar6;
        param_3 = *param_5;
        param_4 = param_3 + 0x200;
        param_2 = (void *)(param_3 + (uVar2 + uVar6 * -0x20) * 0x10);
      }
      iVar3 = param_10[1];
      uVar2 = iVar4 + ((int)__dest - iVar3 >> 4);
      if (uVar2 < 0x20) {
        __dest = (void *)((int)__dest + __n);
        iVar1 = param_10[2];
        *param_10 = (int)__dest;
      }
      else {
        if ((int)uVar2 < 1) {
          uVar6 = ~(~uVar2 >> 5);
        }
        else {
          uVar6 = (int)uVar2 >> 5;
        }
        iVar3 = *(int *)(param_10[3] + uVar6 * 4);
        iVar1 = iVar3 + 0x200;
        param_10[1] = iVar3;
        __dest = (void *)(iVar3 + (uVar2 + uVar6 * -0x20) * 0x10);
        param_10[3] = param_10[3] + uVar6 * 4;
        param_10[2] = iVar1;
        *param_10 = (int)__dest;
      }
      iVar5 = iVar5 - iVar4;
      if (iVar5 < 1) break;
      iVar3 = param_4 - (int)param_2;
    }
  }
  iVar5 = param_10[3];
  *param_1 = (int)__dest;
  param_1[1] = iVar3;
  param_1[2] = iVar1;
  param_1[3] = iVar5;
  return param_1;
}

