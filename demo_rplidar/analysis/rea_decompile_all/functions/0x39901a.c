// rea decompile_all
// name: FUN_0039901a
// address: 0x39901a
// body: available
// range: 0x39901a-0x3991c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3991c4 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039901a(int param_1,int param_2,int param_3)

{
  void *__s;
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_1c;
  
  FUN_00397044();
  if (0x3fffffff < *(uint *)(param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Image is too high to process with png_read_png()");
  }
  if (param_3 << 0x10 < 0) {
    FUN_00399690(param_1);
  }
  if (param_3 << 0x1f < 0) {
    FUN_003996bc(param_1);
  }
  if (param_3 << 0x1e < 0) {
    FUN_003996e8(param_1);
  }
  if (param_3 << 0x1c < 0) {
    FUN_003a40e0(param_1);
  }
  if ((param_3 << 0x1b < 0) &&
     (((*(byte *)(param_1 + 0x2a0) < 8 || (*(char *)(param_1 + 0x29f) == '\x03')) ||
      (iVar3 = FUN_00394128(param_1,param_2,0x10), iVar3 != 0)))) {
    FUN_0039a41c(param_1);
  }
  if (param_3 << 0x1a < 0) {
    FUN_003a41f8(param_1);
  }
  if ((param_3 << 0x19 < 0) && (iVar3 = FUN_00394128(param_1,param_2,2), iVar3 != 0)) {
    FUN_00394c2c(param_1,param_2,&local_1c);
    FUN_003a40f8(param_1,local_1c);
  }
  if (param_3 << 0x18 < 0) {
    FUN_003a4098(param_1);
  }
  if (param_3 << 0x17 < 0) {
    FUN_003a41d8(param_1);
  }
  if (param_3 << 0x16 < 0) {
    FUN_003a40a8(param_1);
  }
  if (param_3 << 0x15 < 0) {
    FUN_003a41e8(param_1);
  }
  if (param_3 << 0x12 < 0) {
    FUN_0039a508(param_1);
  }
  if (param_3 << 0x11 < 0) {
    FUN_0039a4d8(param_1);
  }
  FUN_003a411c(param_1);
  FUN_00397408(param_1,param_2);
  FUN_0038fe70(param_1,param_2,0x40,0);
  pvVar2 = *(void **)(param_2 + 0x108);
  if (pvVar2 == (void *)0x0) {
    __s = (void *)FUN_00394e7c(param_1,*(int *)(param_2 + 4) << 2);
    iVar3 = *(int *)(param_2 + 4);
    *(void **)(param_2 + 0x108) = __s;
    if (iVar3 == 0) {
      *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x40;
      pvVar2 = __s;
    }
    else {
      memset(__s,0,iVar3 << 2);
      if (iVar3 < 1) {
        pvVar2 = __s;
      }
      *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x40;
      if (0 < iVar3) {
        while( true ) {
          uVar1 = FUN_0039413c(param_1,param_2);
          uVar1 = FUN_00394e7c(param_1,uVar1);
          iVar3 = *(int *)(param_2 + 4);
          *(undefined4 *)((int)__s + (int)pvVar2 * 4) = uVar1;
          pvVar2 = (void *)((int)pvVar2 + 1);
          if (iVar3 <= (int)pvVar2) break;
          __s = *(void **)(param_2 + 0x108);
        }
        pvVar2 = *(void **)(param_2 + 0x108);
      }
    }
  }
  FUN_00398a04(param_1,pvVar2);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  FUN_00398b20(param_1,param_2);
  return;
}

