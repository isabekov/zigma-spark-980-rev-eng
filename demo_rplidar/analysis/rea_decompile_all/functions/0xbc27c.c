// rea decompile_all
// name: FUN_000bc27c
// address: 0xbc27c
// body: available
// range: 0xbc27c-0xbc327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000bc27c(int param_1)

{
  ostream *poVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_1c;
  undefined1 auStack_18 [8];
  
  local_1c = 1;
  FUN_0024f8a8(auStack_18,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x538);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::operator<<(poVar1,"Relocation::reEmployMap() begin");
  FUN_0024ff84(auStack_18);
  if (*(char *)(param_1 + 0xd6c) != '\0') {
    *(undefined1 *)(param_1 + 0xd6c) = 0;
    FUN_000bbe08(param_1,&local_1c);
    if (local_1c == 0) {
      FUN_000618f8();
      piVar3 = (int *)FUN_0002a36c();
      (**(code **)(*piVar3 + 0xd0))();
      FUN_0006e61c();
      FUN_000ade58(param_1,0);
    }
    FUN_000627c4(local_1c);
    uVar2 = FUN_0002a36c();
    FUN_00064b78(uVar2,1,0);
  }
  FUN_0024f8a8(auStack_18,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x552);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Relocation::reEmployMap() end,result=",0x25);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_18);
  return;
}

