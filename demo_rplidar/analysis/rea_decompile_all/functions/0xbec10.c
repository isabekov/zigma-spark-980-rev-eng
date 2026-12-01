// rea decompile_all
// name: FUN_000bec10
// address: 0xbec10
// body: available
// range: 0xbec10-0xbed55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000bec10(int param_1)

{
  ostream *poVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_19f0;
  undefined4 local_19ec;
  undefined4 local_19e8;
  undefined4 uStack_19e4;
  undefined4 local_19e0;
  undefined4 local_19dc;
  undefined1 *apuStack_19d8 [2];
  undefined1 auStack_19d0 [16];
  undefined1 *apuStack_19c0 [2];
  undefined1 auStack_19b8 [16];
  undefined1 auStack_19a8 [16];
  undefined1 auStack_1998 [6516];
  
  piVar3 = *(int **)(param_1 + 0xe70);
  if ((*(int **)(param_1 + 0xe74) != piVar3) && (iVar4 = piVar3[1], iVar4 != *piVar3)) {
    local_19f0 = *(undefined4 *)(iVar4 + -0x18);
    iVar2 = *(int *)(iVar4 + -0xc);
    local_19ec = *(undefined4 *)(iVar4 + -0x14);
    local_19e0 = *(undefined4 *)(iVar2 + 0xc);
    local_19e8 = *(undefined4 *)(iVar4 + -0x10);
    uStack_19e4 = *(undefined4 *)(iVar2 + 8);
    local_19dc = *(undefined4 *)(iVar2 + 0x10);
    FUN_0024f8a8(auStack_19a8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1d03);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_19a8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"set inside info, map_id=",0x18);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    FUN_0024ff84(auStack_19a8);
    if ((*(char *)(param_1 + 0x56d) == '\0') ||
       (*(int *)(iVar4 + -0x1c) != *(int *)(param_1 + 0xd64))) {
      FUN_0016fc30(auStack_19a8);
      FUN_000ad0b4(apuStack_19d8,&DAT_003cfff8);
      FUN_0004c670(apuStack_19c0,apuStack_19d8,*(undefined4 *)(iVar4 + -0x1c));
      iVar2 = FUN_0016fff4(auStack_19a8,apuStack_19c0);
      if (apuStack_19c0[0] != auStack_19b8) {
        operator_delete(apuStack_19c0[0]);
      }
      if (apuStack_19d8[0] != auStack_19d0) {
        operator_delete(apuStack_19d8[0]);
      }
      if (iVar2 != 0) {
        FUN_000be84c(param_1,&local_19f0,&uStack_19e4,*(undefined4 *)(iVar4 + -0x1c),auStack_1998);
      }
      FUN_0016fe3c(auStack_19a8);
    }
    else {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
      FUN_000be84c(param_1,&local_19f0,&uStack_19e4,*(undefined4 *)(iVar4 + -0x1c),param_1);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
    }
  }
  return 0;
}

