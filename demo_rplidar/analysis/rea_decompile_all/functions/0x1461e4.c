// rea decompile_all
// name: FUN_001461e4
// address: 0x1461e4
// body: available
// range: 0x1461e4-0x1462c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001461e4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *__dest;
  uint uVar2;
  void *__dest_00;
  void *__src;
  uint uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)param_1[2]) {
    uVar2 = (int)puVar1 + (-4 - (int)param_2);
    *puVar1 = puVar1[-1];
    param_1[1] = (int)(puVar1 + 1);
    if (uVar2 >> 2 != 0) {
      memmove((void *)((int)puVar1 - uVar2),param_2,uVar2);
    }
    *param_2 = *param_3;
    return;
  }
  __src = (void *)*param_1;
  uVar2 = (int)puVar1 - (int)__src >> 2;
  if (uVar2 == 0) {
    uVar2 = (int)param_2 - (int)__src;
    uVar3 = 1;
LAB_00146290:
    uVar3 = uVar3 << 2;
  }
  else {
    uVar3 = uVar2 * 2;
    if ((!CARRY4(uVar2,uVar2)) && (uVar3 < 0x40000000)) {
      uVar2 = (int)param_2 - (int)__src;
      if (uVar3 == 0) {
        iVar4 = 0;
        __dest = (void *)0x0;
        uVar3 = uVar2;
        goto LAB_00146250;
      }
      goto LAB_00146290;
    }
    uVar2 = (int)param_2 - (int)__src;
    uVar3 = 0xfffffffc;
  }
  __dest = operator_new(uVar3);
  __src = (void *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  iVar4 = uVar3 + (int)__dest;
  uVar3 = (int)param_2 - (int)__src;
LAB_00146250:
  if ((int)__dest + uVar2 != 0) {
    *(undefined4 *)((int)__dest + uVar2) = *param_3;
  }
  if (uVar3 >> 2 != 0) {
    memmove(__dest,__src,uVar3);
  }
  uVar2 = (int)puVar1 - (int)param_2;
  __dest_00 = (void *)(uVar3 + 4 + (int)__dest);
  if (uVar2 >> 2 != 0) {
    memcpy(__dest_00,param_2,uVar2);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)__dest;
  param_1[1] = uVar2 + (int)__dest_00;
  param_1[2] = iVar4;
  return;
}

