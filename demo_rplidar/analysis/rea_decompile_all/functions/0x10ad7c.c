// rea decompile_all
// name: FUN_0010ad7c
// address: 0x10ad7c
// body: available
// range: 0x10ad7c-0x10af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10af1c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010ad7c(undefined4 *param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_54 [8];
  uint *local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_54,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xd32);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_54);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"grci, size=",0xb);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  FUN_0024ff84(auStack_54);
  local_4c = &local_44;
  FUN_00101944(&local_4c,&DAT_003d9f30,&DAT_003d9f34);
  FUN_00105248(param_2,&local_4c,*(undefined4 *)(param_2 + 0x9c));
  if (local_4c != &local_44) {
    operator_delete(local_4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_000b4118(param_1,param_2 + 0x54,param_1 + 9,0,param_1 + 9,param_1 + 3);
  puVar4 = param_1 + 3;
  puVar7 = param_1 + 9;
  iVar1 = param_2;
  do {
    puVar5 = *(undefined4 **)(iVar1 + 0x88);
    for (puVar3 = *(undefined4 **)(iVar1 + 0x84); puVar5 != puVar3; puVar3 = puVar3 + 0x10b) {
      while( true ) {
        local_4c = (uint *)*puVar3;
        local_48 = puVar3[0xec];
        local_3c = (*(byte *)(puVar3 + 0xef) & 3) >> 1;
        local_44 = ((*(byte *)(puVar3 + 0xef) ^ 2) & 3) >> 1;
        local_40 = *(byte *)(puVar3 + 0xef) & 1;
        local_38 = puVar3[0xeb];
        puVar6 = (undefined4 *)puVar4[1];
        local_34 = puVar3[0x109];
        local_30 = puVar3[0x10a];
        local_2c = CONCAT31(local_2c._1_3_,*(undefined1 *)(puVar3 + 0xea));
        if (puVar6 != (undefined4 *)puVar4[2]) break;
        FUN_0010acc4(puVar4,&local_4c);
        puVar3 = puVar3 + 0x10b;
        if (puVar5 == puVar3) goto LAB_0010aef6;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_4c;
        puVar6[1] = local_48;
        puVar6[2] = local_44;
        puVar6[3] = local_40;
        puVar6[4] = local_3c;
        puVar6[5] = local_38;
        puVar6[6] = local_34;
        puVar6[7] = local_30;
        puVar6[8] = local_2c;
      }
      puVar4[1] = puVar6 + 9;
    }
LAB_0010aef6:
    puVar4 = puVar4 + 3;
    iVar1 = iVar1 + 0xc;
    if (puVar7 == puVar4) {
      param_1[9] = *(undefined4 *)(param_2 + 0xa0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x100));
      return param_1;
    }
  } while( true );
}

