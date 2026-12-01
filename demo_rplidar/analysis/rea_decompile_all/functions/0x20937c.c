// rea decompile_all
// name: FUN_0020937c
// address: 0x20937c
// body: available
// range: 0x20937c-0x2095e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00209508) */
/* WARNING: Removing unreachable block (ram,0x00209514) */
/* WARNING: Removing unreachable block (ram,0x00209524) */
/* WARNING: Removing unreachable block (ram,0x0020952c) */
/* WARNING: Removing unreachable block (ram,0x00209538) */
/* WARNING: Removing unreachable block (ram,0x002094ec) */
/* WARNING: Removing unreachable block (ram,0x002094f8) */

void FUN_0020937c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  ostream *poVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *local_2c;
  int *local_28;
  int *local_24;
  
  if (0xf < (uint)(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34))) {
    FUN_00208a50();
  }
  FUN_00208ee0(&local_2c,param_1,param_2);
  local_28 = local_2c;
  local_2c = (int *)0x0;
  piVar2 = operator_new(0x60);
  FUN_002086d8(piVar2,param_2,&local_28);
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))();
  }
  local_24 = (int *)0x0;
  local_28 = piVar2;
  piVar3 = operator_new(0x10);
  piVar7 = local_24;
  piVar3[1] = 1;
  piVar3[2] = 1;
  piVar3[3] = (int)piVar2;
  *piVar3 = (int)&DAT_00464a30;
  if (piVar3 != local_24) {
    piVar2 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
    if (local_24 != (int *)0x0) {
      piVar2 = local_24 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*local_24 + 8))(local_24);
        DataMemoryBarrier(0x1b);
        piVar2 = piVar7 + 2;
        do {
          ExclusiveAccess(piVar2);
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          (**(code **)(*piVar7 + 0xc))(piVar7);
        }
      }
    }
    local_24 = piVar3;
  }
  piVar2 = piVar3 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar5 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 == 1) {
    (**(code **)(*piVar3 + 8))(piVar3);
    DataMemoryBarrier(0x1b);
    piVar2 = piVar3 + 2;
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*piVar3 + 0xc))(piVar3);
    }
  }
  piVar2 = local_24;
  puVar6 = *(undefined4 **)(param_1 + 0x38);
  if (puVar6 == *(undefined4 **)(param_1 + 0x3c)) {
    FUN_002091f0(param_1 + 0x34,&local_28);
  }
  else {
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 0;
      *puVar6 = local_28;
      local_24 = (int *)0x0;
      puVar6[1] = piVar2;
      local_28 = (int *)0x0;
    }
    *(undefined4 **)(param_1 + 0x38) = puVar6 + 2;
  }
  piVar2 = local_24;
  if (local_24 != (int *)0x0) {
    piVar7 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*local_24 + 8))(local_24);
      DataMemoryBarrier(0x1b);
      piVar7 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))();
  }
  FUN_0024f8a8(&local_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
               ,0x102);
  poVar4 = (ostream *)FUN_0024ffcc(&local_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Added submap ",0xd);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  FUN_0024ff84(&local_28);
  return;
}

