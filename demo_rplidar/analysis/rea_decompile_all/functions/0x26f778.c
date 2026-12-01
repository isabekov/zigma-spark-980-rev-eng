// rea decompile_all
// name: FUN_0026f778
// address: 0x26f778
// body: available
// range: 0x26f778-0x26f82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26f7e6 to 0x25a3d0 FUN_0025a3d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f778(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_0025a8f8(param_1,&DAT_003d4be4,param_3,&DAT_003ef380);
  pcVar1 = getenv(pcVar1);
  if ((pcVar1 != (char *)0x0) || (pcVar1 = getenv(param_3), pcVar1 != (char *)0x0)) {
    FUN_0025aa54(param_1,0xfff0b9d8,"LUA_NOENV");
    iVar2 = FUN_0025a6c4(param_1,0xffffffff);
    FUN_0025a3d0(param_1,0xfffffffe);
    if (iVar2 == 0) {
      uVar3 = FUN_002660f4(param_1,pcVar1,&DAT_003ef398,&DAT_003ef394);
      FUN_002660f4(param_1,uVar3,&DAT_003ef39c,param_4);
      FUN_0025a408(param_1,0xfffffffe,0xffffffff);
      FUN_0025a3d0(param_1,0xfffffffe);
      goto LAB_0026f7d0;
    }
  }
  FUN_0025a8a4(param_1,param_4);
LAB_0026f7d0:
  FUN_0025acac(param_1,0xfffffffd,param_2);
  FUN_0025a3d0(param_1,0xfffffffe);
  return;
}

