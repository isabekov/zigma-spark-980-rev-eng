// rea decompile_all
// name: FUN_003a5ff4
// address: 0x3a5ff4
// body: available
// range: 0x3a5ff4-0x3a60cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5ff4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__src;
  undefined1 auStack_480 [1136];
  undefined4 uStack_10;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __src = (void *)*param_1;
  if (__src == (void *)0x0) {
    return;
  }
  uStack_10 = param_4;
  FUN_003901e4(__src);
  iVar1 = *(int *)((int)__src + 0x1c0);
  *param_1 = 0;
  if (iVar1 << 0x1e < 0) {
    FUN_003adf34((int)__src + 0x1cc);
  }
  FUN_003a7c68(__src,(int)__src + 0x204);
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x26c));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x268));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x270));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x274));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x278));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x27c));
  *(undefined1 *)((int)__src + 0x359) = 0;
  *(undefined1 *)((int)__src + 0x358) = 1;
  if (*(int *)((int)__src + 0x35c) != 0) {
    *(undefined4 *)((int)__src + 0x35c) = 0;
    FUN_00394f0c(__src);
  }
  if (*(int *)((int)__src + 0x360) != 0) {
    *(undefined4 *)((int)__src + 0x360) = 0;
    FUN_00394f0c(__src);
  }
  if (*(int *)((int)__src + 0x364) != 0) {
    *(undefined4 *)((int)__src + 0x364) = 0;
    FUN_00394f0c(__src);
  }
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x368));
  FUN_00394f0c(__src,*(undefined4 *)((int)__src + 0x36c));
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

