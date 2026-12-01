// rea decompile_all
// name: FUN_002f8590
// address: 0x2f8590
// body: available
// range: 0x2f8590-0x2f8615 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f85c4 to 0x2da784 FUN_002da784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f8590(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  void *__s;
  undefined4 uVar2;
  
  if ((param_2 & 7) == 6) {
    if (*param_3 != 0) {
      FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                   "icvFSCreateCollection","Sequence element should not have name (use <_></_>)",
                   0x1b7);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = FUN_002dd2f0(0,0x48,0x18,uVar2);
    *(undefined4 *)(uVar1 + 0x40) = 0x10;
    __s = (void *)FUN_002da53c(uVar2,0x40);
    *(void **)(uVar1 + 0x44) = __s;
    memset(__s,0,0x40);
    param_3[2] = uVar1;
  }
  else {
    uVar1 = FUN_002da9b8(0,0x38,0x10,*(undefined4 *)(param_1 + 0x10));
    if ((*param_3 & 7) != 0) {
      FUN_002de74c(uVar1,param_3);
    }
    param_3[2] = uVar1;
  }
  *param_3 = param_2;
  FUN_002da784(uVar1,8);
  return;
}

