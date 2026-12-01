// rea decompile_all
// name: FUN_0007231c
// address: 0x7231c
// body: available
// range: 0x7231c-0x723db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0007231c(int *param_1)

{
  void *__dest;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  void *__src;
  uint *puVar7;
  uint uVar8;
  
  iVar5 = (param_1[3] - param_1[1]) + (param_1[2] - *param_1) * 8;
  if ((uint)(((param_1[4] - *param_1) * 8 - param_1[1]) - iVar5) < 0x20) {
    return 0;
  }
  uVar6 = (iVar5 + 0x1fU >> 5) * 4;
  __dest = operator_new(uVar6);
  __src = (void *)*param_1;
  puVar7 = (uint *)param_1[2];
  iVar5 = param_1[3];
  uVar4 = (int)puVar7 - (int)__src;
  if (uVar4 >> 2 != 0) {
    memmove(__dest,__src,uVar4);
  }
  puVar2 = (uint *)((int)__dest + uVar4);
  if (iVar5 < 1) {
    uVar4 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar8 = 1 << (uVar1 & 0xff);
      uVar4 = uVar1 + 1;
      uVar3 = *puVar2 & ~uVar8;
      if ((uVar8 & *puVar7) != 0) {
        uVar3 = uVar8 | *puVar2;
      }
      if (uVar1 == 0x1f) {
        uVar4 = 0;
        puVar7 = puVar7 + 1;
      }
      *puVar2 = uVar3;
      if (uVar1 == 0x1f) {
        puVar2 = puVar2 + 1;
      }
      iVar5 = iVar5 + -1;
      uVar1 = uVar4;
    } while (iVar5 != 0);
  }
  param_1[2] = (int)puVar2;
  param_1[3] = uVar4;
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  param_1[4] = (int)(uVar6 + (int)__dest);
  *param_1 = (int)__dest;
  param_1[1] = 0;
  return 1;
}

