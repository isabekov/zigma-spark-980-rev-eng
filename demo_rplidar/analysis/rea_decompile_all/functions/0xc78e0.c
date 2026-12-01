// rea decompile_all
// name: FUN_000c78e0
// address: 0xc78e0
// body: available
// range: 0xc78e0-0xc79a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000c78e0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ostream *poVar4;
  undefined1 auStack_5c [8];
  int *local_54;
  int *local_50;
  undefined4 local_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  local_4c = 0;
  FUN_00060c94();
  iVar2 = FUN_001723c0();
  uVar3 = FUN_00060c94();
  FUN_00172610(uVar3,&local_54);
  piVar1 = local_54;
  if (local_50 == local_54) {
    uVar3 = 0;
  }
  else if (iVar2 == *local_54) {
    FUN_0024f8a8(auStack_5c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xd7);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_5c);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Relocation::CalcLaserPositionFromLocalGridMaps mathed(",0x36);
    poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
    std::operator<<(poVar4,")");
    uVar3 = 0;
    FUN_0024ff84(auStack_5c);
  }
  else {
    FUN_000ad0b4(local_48,&DAT_003cfff8);
    FUN_0004c670(local_30,local_48,*piVar1);
    uVar3 = FUN_000c7614(param_1,param_2,local_30);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
  }
  if (local_54 != (int *)0x0) {
    operator_delete(local_54);
  }
  return uVar3;
}

