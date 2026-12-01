// rea decompile_all
// name: FUN_002088e8
// address: 0x2088e8
// body: available
// range: 0x2088e8-0x208967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002088e8(int param_1)

{
  byte bVar1;
  int *piVar2;
  ostream *poVar3;
  int *local_18 [3];
  
  if (*(int **)(param_1 + 0x58) == (int *)0x0) {
    FUN_002524a8(local_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                 ,0xb3);
    poVar3 = (ostream *)FUN_0024ffcc(local_18);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Check failed: grid_ ",0x14);
    goto LAB_00208942;
  }
  bVar1 = *(byte *)(param_1 + 0x54);
  if ((int *)(uint)bVar1 != (int *)0x0) {
    do {
      FUN_002524a8(local_18,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                   ,0xb4);
      poVar3 = (ostream *)FUN_0024ffcc(local_18);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Check failed: !finished() ",0x1a);
LAB_00208942:
      FUN_002524ee(local_18);
    } while( true );
  }
  (**(code **)(**(int **)(param_1 + 0x58) + 0x10))(local_18);
  piVar2 = *(int **)(param_1 + 0x58);
  *(int **)(param_1 + 0x58) = local_18[0];
  if (piVar2 != (int *)0x0) {
    local_18[0] = (int *)(uint)bVar1;
    (**(code **)(*piVar2 + 4))();
    if (local_18[0] != (int *)0x0) {
      (**(code **)(*local_18[0] + 4))();
    }
  }
  *(undefined1 *)(param_1 + 0x54) = 1;
  return;
}

