// rea decompile_all
// name: FUN_002402bc
// address: 0x2402bc
// body: available
// range: 0x2402bc-0x24031d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002402bc(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_18 [12];
  
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar3 = *(int *)(param_1 + 0x50);
    iVar4 = param_1 + 0x4c;
    do {
      if (*(int *)(iVar3 + 0x10) < param_2) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    if ((param_1 + 0x4c != iVar4) && (iVar3 = *(int *)(iVar4 + 0x10), iVar3 <= param_2)) {
      if (*(int *)(iVar4 + 0x14) != iVar3) {
        iVar3 = FUN_002402bc();
        *(int *)(iVar4 + 0x14) = iVar3;
      }
      return iVar3;
    }
  }
  FUN_002524a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/connected_components.cc"
               ,0x37);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Check failed: it != forest_.end() ",0x22);
  do {
    FUN_002524ee(auStack_18);
  } while( true );
}

