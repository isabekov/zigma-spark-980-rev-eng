// rea decompile_all
// name: FUN_0022c81c
// address: 0x22c81c
// body: available
// range: 0x22c81c-0x22c899 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c81c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20;
  int local_1c [3];
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x5a4) != 0) {
    iVar3 = *(int *)(iVar2 + 0x5a4);
    iVar5 = iVar2 + 0x5a0;
    do {
      if (*(int *)(iVar3 + 0x10) < param_1[1]) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if ((iVar2 + 0x5a0 != iVar5) && (*(int *)(iVar5 + 0x10) <= param_1[1])) {
      piVar1 = local_1c + 1;
      local_1c[1] = 1;
      local_1c[0] = iVar4;
      local_20 = FUN_000321e4(piVar1,local_1c,"frozen_trajectories_.count(trajectory_id) == 0");
      if (local_20 != 0) {
        FUN_002524ca(piVar1,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
                     ,0x1de,&local_20);
        FUN_0024ffcc(piVar1);
        do {
          FUN_002524ee(piVar1);
        } while( true );
      }
      iVar2 = *param_1;
      local_20 = 0;
    }
  }
  FUN_00032670(local_1c + 1,iVar2 + 0x59c,param_1 + 1);
  return;
}

