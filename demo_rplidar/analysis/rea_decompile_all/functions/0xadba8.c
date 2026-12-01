// rea decompile_all
// name: FUN_000adba8
// address: 0xadba8
// body: available
// range: 0xadba8-0xadcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000adba8(int param_1)

{
  void *pvVar1;
  ostream *poVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_0024f8a8(&local_38,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x597);
  poVar2 = (ostream *)FUN_0024ffcc(&local_38);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Relocation::syncRoomInfo(),begin(",0x21);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::operator<<(poVar2,")");
  FUN_0024ff84(&local_38);
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd4c));
  uVar3 = FUN_00029eac();
  FUN_0010a64c(&local_38,uVar3);
  pvVar1 = local_24;
  pvVar4 = *(void **)(param_1 + 0xc98);
  *(undefined4 *)(param_1 + 0xc84) = local_38;
  *(undefined4 *)(param_1 + 0xc88) = uStack_34;
  *(undefined4 *)(param_1 + 0xc8c) = uStack_30;
  *(undefined4 *)(param_1 + 0xc90) = uStack_2c;
  *(undefined4 *)(param_1 + 0xc94) = local_28;
  local_24 = (void *)0x0;
  *(void **)(param_1 + 0xc98) = pvVar1;
  *(undefined4 *)(param_1 + 0xc9c) = local_20;
  *(undefined4 *)(param_1 + 0xca0) = local_1c;
  local_20 = 0;
  local_1c = 0;
  if ((pvVar4 != (void *)0x0) && (operator_delete(pvVar4), local_24 != (void *)0x0)) {
    operator_delete(local_24);
  }
  FUN_0024f8a8(auStack_40,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x59a);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Relocation::syncRoomInfo(),end(",0x1f);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::operator<<(poVar2,")");
  FUN_0024ff84(auStack_40);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

