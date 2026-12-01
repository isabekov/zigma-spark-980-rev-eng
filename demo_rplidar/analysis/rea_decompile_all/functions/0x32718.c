// rea decompile_all
// name: FUN_00032718
// address: 0x32718
// body: available
// range: 0x32718-0x327d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00032718(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  size_t __n;
  int iVar6;
  void *__src;
  
  iVar6 = param_1[1] - *param_1 >> 3;
  uVar3 = iVar6 * -0x49249249;
  if (uVar3 == 0) {
    uVar3 = 0x38;
LAB_00032752:
    __dest = operator_new(uVar3);
  }
  else {
    if ((CARRY4(uVar3,uVar3)) || (0x4924924 < (uint)(iVar6 * 0x6db6db6e))) {
      uVar3 = 0xffffffe0;
      goto LAB_00032752;
    }
    if (iVar6 * 0x6db6db6e != 0) {
      uVar3 = iVar6 * 0x10;
      goto LAB_00032752;
    }
    __dest = (void *)0x0;
    uVar3 = 0;
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  puVar5 = (undefined4 *)((int)__dest + __n);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar4 = param_2[3];
    *puVar5 = *param_2;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar4;
    uVar1 = param_2[5];
    uVar2 = param_2[6];
    uVar4 = param_2[7];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar1;
    puVar5[6] = uVar2;
    puVar5[7] = uVar4;
    uVar1 = param_2[9];
    uVar2 = param_2[10];
    uVar4 = param_2[0xb];
    puVar5[8] = param_2[8];
    puVar5[9] = uVar1;
    puVar5[10] = uVar2;
    puVar5[0xb] = uVar4;
    uVar1 = param_2[0xd];
    puVar5[0xc] = param_2[0xc];
    puVar5[0xd] = uVar1;
  }
  if (((int)__n >> 3) * -0x49249249 == 0) {
    iVar6 = __n + 0x38 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_000327a4;
  }
  else {
    memmove(__dest,__src,__n);
    iVar6 = __n + 0x38 + (int)__dest;
  }
  operator_delete(__src);
LAB_000327a4:
  *param_1 = (int)__dest;
  param_1[2] = (int)__dest + uVar3;
  param_1[1] = iVar6;
  return;
}

