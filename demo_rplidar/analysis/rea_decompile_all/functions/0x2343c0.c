// rea decompile_all
// name: FUN_002343c0
// address: 0x2343c0
// body: available
// range: 0x2343c0-0x23451b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0023447c) */
/* WARNING: Removing unreachable block (ram,0x00234488) */

int FUN_002343c0(int param_1,int param_2)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  int extraout_r2;
  int *piVar5;
  int extraout_r3;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_b0 [92];
  int *local_54;
  undefined1 auStack_4c [8];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0022da44(&local_44,param_2 + 0x52c,0);
  puVar7 = auStack_b0;
  FUN_0022da44(&local_38,param_2 + 0x52c,0x7fffffff);
  do {
    if (local_44 == local_40) {
      if (local_44 == local_38) {
        return param_1;
      }
      puVar7 = auStack_4c;
      FUN_002524a8(puVar7,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0xab);
      poVar2 = (ostream *)FUN_0024ffcc(puVar7);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      FUN_002524ee(puVar7);
      iVar3 = extraout_r2;
      iVar6 = extraout_r3;
LAB_002344d2:
      if (iVar6 == iVar3) {
        return param_1;
      }
    }
    else {
      iVar3 = local_38;
      iVar6 = local_44;
      if (local_38 == local_34) goto LAB_002344d2;
      if ((local_44 == local_38) && (local_3c == local_30)) {
        return param_1;
      }
    }
    local_2c = *(undefined4 *)(iVar6 + 0x10);
    local_24 = local_3c + 0x14;
    local_28 = *(undefined4 *)(local_3c + 0x10);
    FUN_0022eeb0(puVar7,param_2,&local_2c);
    FUN_00233f54(param_1,&local_2c,puVar7);
    piVar5 = *(int **)(puVar7 + 4);
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        local_54 = piVar5;
        (**(code **)(*piVar5 + 8))(piVar5);
        DataMemoryBarrier(0x1b);
        piVar5 = local_54 + 2;
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*local_54 + 0xc))(local_54);
        }
      }
    }
    FUN_0022bb8c(&local_44);
  } while( true );
}

