// rea decompile_all
// name: FUN_000b0720
// address: 0xb0720
// body: available
// range: 0xb0720-0xb0797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000b0720(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  ostream *poVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(int *)(param_3 + 0x4740) == 0) {
    FUN_0024f8a8(&local_24,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                 ,0x1eaf);
    poVar2 = (ostream *)FUN_0024ffcc(&local_24);
    std::operator<<(poVar2,"current gridmap fail");
    FUN_0024ff84(&local_24);
    return 0;
  }
  local_34 = 0;
  local_3c = param_1;
  local_38 = param_2;
  FUN_001fbadc(param_4,&local_3c,auStack_30);
  FUN_001fba14(param_5,auStack_30,&local_24);
  uVar1 = FUN_000b054c(local_24,local_20,param_3,param_3 + 0x4740);
  return uVar1;
}

