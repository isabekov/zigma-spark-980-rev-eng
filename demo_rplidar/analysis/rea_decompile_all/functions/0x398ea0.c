// rea decompile_all
// name: FUN_00398ea0
// address: 0x398ea0
// body: available
// range: 0x394f24-0x394f5b inclusive
// range: 0x398ea0-0x398f6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00398ea0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  void *__src;
  undefined1 auStack_480 [1136];
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __src = (void *)*param_1;
  if (__src == (void *)0x0) {
    return;
  }
  FUN_003901e4(__src,param_3);
  FUN_003901e4(__src,param_2);
  *param_1 = 0;
  FUN_00393030(__src);
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x3c4));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x410));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x400));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x350));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x354));
  uVar1 = *(uint *)((int)__src + 0x390);
  if ((int)(uVar1 << 0x13) < 0) {
    thunk_FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x28c));
    uVar1 = *(uint *)((int)__src + 0x390);
  }
  uVar2 = uVar1 & 0xffffefff;
  *(uint *)((int)__src + 0x390) = uVar2;
  if ((int)(uVar1 << 0x12) < 0) {
    FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x2fc));
    uVar2 = *(uint *)((int)__src + 0x390);
  }
  *(uint *)((int)__src + 0x390) = uVar2 & 0xffffdfff;
  FUN_003b175c((int)__src + 0x1cc);
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x324));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x3f0));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x3a4));
  if (__src == (void *)0x0) {
    return;
  }
  memcpy(auStack_480,__src,0x470);
  memset(__src,0,0x470);
  FUN_00394f0c(auStack_480,__src);
  FUN_00393dd4(auStack_480);
  return;
}

