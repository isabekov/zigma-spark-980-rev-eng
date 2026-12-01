// rea decompile_all
// name: FUN_00231ebc
// address: 0x231ebc
// body: available
// range: 0x231ebc-0x231fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00231ebc(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_34 [2];
  int local_2c;
  int local_28 [2];
  int *local_20 [2];
  
  local_28[1] = 0;
  local_34[0] = param_3;
  local_28[0] = param_3;
  if ((param_3 < 0) &&
     (local_2c = FUN_001fd244(local_28,local_28 + 1,"trajectory_id >= 0"), local_2c != 0)) {
    FUN_002524ca(local_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x108,&local_2c);
    FUN_0024ffcc(local_20);
    goto LAB_00231f7e;
  }
  iVar5 = param_2 + 4;
  iVar1 = iVar5;
  iVar3 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 8) != 0) {
    do {
      if (*(int *)(iVar3 + 0x10) < local_34[0]) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
        iVar1 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
    bVar6 = iVar5 != iVar1;
    iVar5 = iVar1;
    if ((bVar6) && (*(int *)(iVar1 + 0x10) <= local_34[0])) goto LAB_00231f12;
  }
  local_20[0] = local_34;
  iVar1 = FUN_00231dc4(param_2,iVar5,local_20);
LAB_00231f12:
  if (*(char *)(iVar1 + 0x14) == '\0') {
    do {
      FUN_002524a8(local_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0x10a);
      poVar2 = (ostream *)FUN_0024ffcc(local_20);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"Check failed: trajectory.can_append_ ",0x25);
LAB_00231f7e:
      FUN_002524ee(local_20);
    } while( true );
  }
  iVar5 = 0;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    iVar5 = std::_Rb_tree_decrement((_Rb_tree_node_base *)(iVar1 + 0x1c));
    iVar5 = *(int *)(iVar5 + 0x10) + 1;
  }
  local_2c = iVar5;
  FUN_0022d920(local_20,iVar1 + 0x18,&local_2c,param_4);
  *param_1 = local_34[0];
  param_1[1] = local_2c;
  return param_1;
}

