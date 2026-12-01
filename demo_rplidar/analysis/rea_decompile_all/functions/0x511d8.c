// rea decompile_all
// name: FUN_000511d8
// address: 0x511d8
// body: available
// range: 0x511d8-0x512d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000511d8(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  void *__dest;
  int iVar2;
  void *__dest_00;
  int extraout_r1;
  int extraout_r1_00;
  void *__src;
  int iVar3;
  uint __n;
  size_t __n_00;
  undefined1 *puVar4;
  
  if (param_2[1] - *param_2 == 0) {
    return;
  }
  __dest = operator_new(param_2[1] - *param_2);
  __src = (void *)*param_2;
  __n = param_2[1] - (int)__src;
  if (__n == 0) goto LAB_00051206;
  memmove(__dest,__src,__n);
  if ((int)__n < 1) {
    if (__n != 0) goto LAB_00051260;
    __dest_00 = (void *)0x0;
    __n_00 = 0;
LAB_00051284:
    memmove(__dest_00,__src,__n_00);
    if (0 < (int)__n_00) {
      iVar2 = 0;
      do {
        __aeabi_idivmod(iVar2,param_4);
        iVar3 = __aeabi_idiv(iVar2,param_4);
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)__src + param_4 * iVar3 + extraout_r1_00) =
             *(undefined1 *)((int)__dest_00 + ((param_4 + param_4 * iVar3) - extraout_r1_00) + -1);
        __src = (void *)*param_2;
      } while (iVar2 < param_2[1] - (int)__src);
      operator_delete(__dest_00);
      goto LAB_00051206;
    }
  }
  else {
    puVar4 = (undefined1 *)((int)__dest + -1);
    iVar2 = 0;
    do {
      __aeabi_idivmod(iVar2,param_3);
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      iVar3 = iVar2 + 1;
      iVar2 = __aeabi_idiv(iVar2,param_3);
      *(undefined1 *)((int)__src + iVar2 + param_4 * extraout_r1) = uVar1;
      __src = (void *)*param_2;
      __n = param_2[1] - (int)__src;
      iVar2 = iVar3;
    } while (iVar3 < (int)__n);
    if (__n == 0) goto LAB_00051206;
LAB_00051260:
    __dest_00 = operator_new(__n);
    __src = (void *)*param_2;
    __n_00 = param_2[1] - (int)__src;
    if (__n_00 != 0) goto LAB_00051284;
    if (__dest_00 == (void *)0x0) goto LAB_00051206;
  }
  operator_delete(__dest_00);
LAB_00051206:
  if (__dest == (void *)0x0) {
    return;
  }
  operator_delete(__dest);
  return;
}

