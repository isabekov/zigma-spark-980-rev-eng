// rea decompile_all
// name: FUN_000b00b8
// address: 0xb00b8
// body: available
// range: 0xb00b8-0xb0287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb0284 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000b01c4) */
/* WARNING: Removing unreachable block (ram,0x000b01da) */
/* WARNING: Removing unreachable block (ram,0x000b01f0) */
/* WARNING: Removing unreachable block (ram,0x000b01f2) */
/* WARNING: Removing unreachable block (ram,0x000b01f4) */
/* WARNING: Removing unreachable block (ram,0x000b0214) */
/* WARNING: Removing unreachable block (ram,0x000b0216) */
/* WARNING: Removing unreachable block (ram,0x000b01d4) */

undefined8 FUN_000b00b8(undefined4 param_1,undefined4 param_2,float param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ostream *poVar4;
  void *pvVar5;
  pthread_mutex_t *__mutex;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float local_4c;
  float local_48 [4];
  float local_38;
  float local_34;
  
  __mutex = (pthread_mutex_t *)(param_4 + 0x46f0);
  uVar7 = FUN_0004be44();
  while( true ) {
    iVar3 = pthread_mutex_lock(__mutex);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    uVar8 = FUN_0004be44();
    uVar1 = (int)((ulonglong)uVar8 >> 0x20) - *(int *)(param_4 + 0x46ec);
    uVar2 = (uint)((uint)uVar8 < *(uint *)(param_4 + 0x46e8));
    bVar6 = uVar1 == uVar2;
    if (uVar1 == uVar2) {
      bVar6 = (undefined *)((uint)uVar8 - *(uint *)(param_4 + 0x46e8)) < &DAT_000f4240;
    }
    if (bVar6) break;
    pthread_mutex_unlock(__mutex);
    uVar8 = FUN_0004be44();
    uVar1 = (int)((ulonglong)uVar8 >> 0x20) - (int)((ulonglong)uVar7 >> 0x20);
    uVar2 = (uint)((uint)uVar8 < (uint)uVar7);
    bVar6 = uVar1 == uVar2;
    if (uVar1 == uVar2) {
      bVar6 = (uint)uVar8 - (uint)uVar7 < 0x2dc6c1;
    }
    if (!bVar6) {
      FUN_0024f8a8(&local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1daf)
      ;
      poVar4 = (ostream *)FUN_0024ffcc(&local_38);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Relocation::Get Centroid over time!",0x23);
      std::endl<char,std::char_traits<char>>(poVar4);
      FUN_0024ff84(&local_38);
      goto joined_r0x000b0152;
    }
    FUN_0004be64(200);
  }
  pthread_mutex_unlock(__mutex);
joined_r0x000b0152:
  if (param_5 != 0) {
    sincosf(param_3,local_48,&local_4c);
    local_38 = *(float *)(param_4 + 0x46dc) * local_4c - *(float *)(param_4 + 0x46e0) * local_48[0];
    local_34 = *(float *)(param_4 + 0x46e0) * local_4c + *(float *)(param_4 + 0x46dc) * local_48[0];
    if ((1e-05 < ABS(local_38)) || (1e-05 < ABS(local_34))) {
      if (DAT_004c66c4 == (void *)0x0) {
        pvVar5 = operator_new(0x110);
        FUN_00176d14();
        DAT_004c66c4 = pvVar5;
      }
      FUN_001782f0(DAT_004c66c4,&local_38);
    }
  }
  return *(undefined8 *)(param_4 + 0x46dc);
}

