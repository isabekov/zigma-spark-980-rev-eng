// rea decompile_all
// name: FUN_002230fc
// address: 0x2230fc
// body: available
// range: 0x2230fc-0x22334f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002231ba) */
/* WARNING: Removing unreachable block (ram,0x002232e0) */
/* WARNING: Removing unreachable block (ram,0x002232e4) */
/* WARNING: Removing unreachable block (ram,0x00223332) */
/* WARNING: Removing unreachable block (ram,0x00223346) */
/* WARNING: Removing unreachable block (ram,0x002232f0) */
/* WARNING: Removing unreachable block (ram,0x002232f6) */
/* WARNING: Removing unreachable block (ram,0x0022326e) */
/* WARNING: Removing unreachable block (ram,0x002232fa) */
/* WARNING: Removing unreachable block (ram,0x002232fe) */
/* WARNING: Removing unreachable block (ram,0x00223314) */
/* WARNING: Removing unreachable block (ram,0x00223328) */
/* WARNING: Removing unreachable block (ram,0x0022330a) */
/* WARNING: Removing unreachable block (ram,0x00223310) */

void FUN_002230fc(int param_1)

{
  bool bVar1;
  ostream *poVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  void *local_40;
  void *local_3c;
  int *local_34;
  int *local_30;
  
  FUN_0024f8a8(&local_34,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x390);
  poVar2 = (ostream *)FUN_0024ffcc(&local_34);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"match_histograms_, size=",0x18);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  FUN_0024ff84(&local_34);
  FUN_0020897c(&local_40,param_1 + 0xd8);
  pvVar8 = local_3c;
  pvVar3 = local_40;
  if (local_3c != local_40) {
    iVar5 = (int)local_40 + 0x20;
    do {
      FUN_0024f8a8(&local_34,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0x392);
      poVar2 = (ostream *)FUN_0024ffcc(&local_34);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," submap num_range_data=",0x17);
      HintPreloadData(iVar5);
      std::ostream::operator<<(poVar2,*(int *)(*(int *)(iVar5 + -0x20) + 0x50));
      FUN_0024ff84(&local_34);
      pvVar3 = (void *)(iVar5 + -0x18);
      iVar5 = iVar5 + 8;
    } while (pvVar8 != pvVar3);
    pvVar3 = local_3c;
    pvVar8 = local_40;
    if (local_40 != local_3c) {
      do {
        while( true ) {
          piVar9 = *(int **)((int)pvVar8 + 4);
          HintPreloadData((int)pvVar8 + 0x1c);
          if (piVar9 != (int *)0x0) break;
LAB_002231bc:
          pvVar8 = (void *)((int)pvVar8 + 8);
          if (local_3c == pvVar8) goto LAB_0022321c;
        }
        piVar6 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 != 1) goto LAB_002231bc;
        (**(code **)(*piVar9 + 8))(piVar9);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar9 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 != 1) goto LAB_002231bc;
        pvVar8 = (void *)((int)pvVar8 + 8);
        (**(code **)(*piVar9 + 0xc))(piVar9);
      } while (local_3c != pvVar8);
LAB_0022321c:
      pvVar3 = local_40;
    }
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(int *)(param_1 + 0x3c8) != 0) {
    FUN_002110b0();
  }
  *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(param_1 + 0x570);
  *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(param_1 + 0x57c);
  *(undefined4 *)(param_1 + 0x58c) = *(undefined4 *)(param_1 + 0x588);
  FUN_0020897c(&local_34,param_1 + 0xd8);
  if (local_30 != local_34) {
    piVar9 = local_34;
    do {
      piVar7 = piVar9 + 2;
      *(undefined4 *)(*piVar9 + 0x50) = 1;
      piVar6 = local_34;
      piVar9 = piVar7;
    } while (local_30 != piVar7);
    do {
      while( true ) {
        piVar9 = (int *)piVar6[1];
        HintPreloadData(piVar6 + 7);
        if (piVar9 != (int *)0x0) break;
LAB_00223270:
        piVar6 = piVar6 + 2;
        if (piVar7 == piVar6) goto LAB_002232d2;
      }
      piVar4 = piVar9 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 != 1) goto LAB_00223270;
      (**(code **)(*piVar9 + 8))(piVar9);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar9 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 != 1) goto LAB_00223270;
      piVar6 = piVar6 + 2;
      (**(code **)(*piVar9 + 0xc))(piVar9);
    } while (piVar7 != piVar6);
  }
LAB_002232d2:
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return;
}

