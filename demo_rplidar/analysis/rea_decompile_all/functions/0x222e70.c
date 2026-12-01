// rea decompile_all
// name: FUN_00222e70
// address: 0x222e70
// body: available
// range: 0x222e70-0x2230a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00222f88) */
/* WARNING: Removing unreachable block (ram,0x00223064) */
/* WARNING: Removing unreachable block (ram,0x00223068) */
/* WARNING: Removing unreachable block (ram,0x00223080) */
/* WARNING: Removing unreachable block (ram,0x00223094) */
/* WARNING: Removing unreachable block (ram,0x00223074) */
/* WARNING: Removing unreachable block (ram,0x0022307a) */

int FUN_00222e70(int param_1)

{
  bool bVar1;
  ostream *poVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_3c [8];
  void *local_34;
  void *local_30;
  
  FUN_0024f8a8(&local_34,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x378);
  poVar2 = (ostream *)FUN_0024ffcc(&local_34);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"traj_builder=",0xd);
  std::ostream::operator<<(poVar2,0x5c0);
  FUN_0024ff84(&local_34);
  FUN_0020897c(&local_34,param_1 + 0xd8);
  pvVar6 = local_30;
  if (local_34 == local_30) {
    iVar10 = 0;
  }
  else {
    iVar8 = (int)local_34 + 0x10;
    iVar10 = 0;
    do {
      HintPreloadData(iVar8);
      iVar5 = *(int *)(*(int *)(iVar8 + -0x10) + 0x58);
      FUN_0024f8a8(auStack_3c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0x37c);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_3c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  grid=",7);
      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      FUN_0024ff84(auStack_3c);
      pvVar3 = (void *)(iVar8 + -8);
      iVar8 = iVar8 + 8;
      iVar10 = iVar10 + (*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x40)) +
                        (*(int *)(iVar5 + 0x5c) - *(int *)(iVar5 + 0x54)) +
               (*(int *)(iVar5 + 0x68) - *(int *)(iVar5 + 0x60));
    } while (pvVar6 != pvVar3);
    pvVar6 = local_34;
    if (local_34 != local_30) {
      do {
        while( true ) {
          piVar9 = *(int **)((int)pvVar6 + 4);
          HintPreloadData((int)pvVar6 + 0x1c);
          if (piVar9 != (int *)0x0) break;
LAB_00222f8a:
          pvVar6 = (void *)((int)pvVar6 + 8);
          if (local_30 == pvVar6) goto LAB_00222fea;
        }
        piVar4 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar8 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 != 1) goto LAB_00222f8a;
        (**(code **)(*piVar9 + 8))(piVar9);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar9 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar8 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 != 1) goto LAB_00222f8a;
        pvVar6 = (void *)((int)pvVar6 + 8);
        (**(code **)(*piVar9 + 0xc))(piVar9);
      } while (local_30 != pvVar6);
LAB_00222fea:
      local_30 = local_34;
    }
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 0x118) + 0xc))();
  iVar5 = *DAT_004d6a68;
  iVar7 = DAT_004d6a68[1];
  FUN_0024f8a8(auStack_3c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x385);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_3c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  insert=",9);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/kval=",6);
  std::ostream::operator<<(poVar2,iVar7 - iVar5);
  FUN_0024ff84(auStack_3c);
  return iVar10 + 0x5c0 + iVar8 + (iVar7 - iVar5);
}

