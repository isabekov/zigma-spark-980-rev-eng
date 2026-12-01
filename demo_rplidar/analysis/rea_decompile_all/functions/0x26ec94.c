// rea decompile_all
// name: FUN_0026ec94
// address: 0x26ec94
// body: available
// range: 0x26ec94-0x26edfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026ec94(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint local_24;
  
  iVar2 = FUN_00265be8(param_1,1,&local_24);
  lVar10 = FUN_00265d58(param_1,2,1,0);
  uVar5 = (uint)lVar10;
  if (lVar10 < 0) {
    if (-uVar5 <= local_24) {
      lVar10 = CONCAT44((int)((ulonglong)lVar10 >> 0x20) + (uint)CARRY4(uVar5,local_24) +
                        (uint)(0xfffffffe < uVar5 + local_24),uVar5 + local_24 + 1);
      goto LAB_0026ecbe;
    }
    lVar11 = FUN_00265d58(param_1,3,0xffffffff,0xffffffff);
    if (lVar11 < 0) {
      if (local_24 < (uint)-(int)lVar11) {
        lVar11 = -1;
        lVar10 = 0;
        goto LAB_0026ed68;
      }
      lVar10 = 0;
      goto LAB_0026ede2;
    }
    lVar11 = lVar11 + -1;
    lVar10 = 0;
LAB_0026ed68:
    FUN_002650a4(param_1,2,"initial position out of string");
    iVar4 = extraout_r1_00;
    if ((int)((ulonglong)lVar11 >> 0x20) < (int)(uint)((uint)lVar11 < local_24)) goto LAB_0026ed04;
  }
  else {
LAB_0026ecbe:
    lVar11 = FUN_00265d58(param_1,3,0xffffffff,0xffffffff);
    if (lVar11 < 0) {
      if ((uint)-(int)lVar11 < local_24 || -local_24 == (int)lVar11) {
LAB_0026ede2:
        lVar11 = lVar11 + (ulonglong)local_24;
      }
      else {
        lVar11 = -1;
      }
    }
    else {
      lVar11 = lVar11 + -1;
    }
    if ((int)((ulonglong)lVar10 >> 0x20) < (int)(uint)((int)lVar10 == 0)) goto LAB_0026ed68;
    lVar1 = lVar10 + -1;
    iVar6 = (int)((ulonglong)lVar1 >> 0x20);
    lVar10 = lVar10 + -1;
    bVar9 = local_24 < (uint)lVar1;
    iVar4 = -(uint)bVar9 - iVar6;
    if (iVar4 < 0 != (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)bVar9))) goto LAB_0026ed68;
    if ((int)((ulonglong)lVar11 >> 0x20) < (int)(uint)((uint)lVar11 < local_24)) goto LAB_0026ed04;
  }
  FUN_002650a4(param_1,3,"final position out of string");
  iVar4 = extraout_r1_01;
LAB_0026ed04:
  iVar8 = (int)((ulonglong)lVar10 >> 0x20);
  iVar6 = (int)((ulonglong)lVar11 >> 0x20);
  uVar5 = (uint)lVar11;
  bVar9 = uVar5 < (uint)lVar10;
  if ((int)((iVar6 - iVar8) - (uint)bVar9) < 0 ==
      (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)bVar9))) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      uVar12 = FUN_0026eb18(iVar2 + (int)lVar10,0);
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        FUN_0025a824(param_1);
        FUN_0025a848(param_1,extraout_r1,(int)(lVar10 + 1),(int)((ulonglong)(lVar10 + 1) >> 0x20));
        return 2;
      }
      uVar3 = (int)uVar12 - iVar2;
      iVar7 = (int)uVar3 >> 0x1f;
      lVar10 = (longlong)(int)uVar3;
    } while ((int)((iVar6 - iVar7) - (uint)(uVar5 < uVar3)) < 0 ==
             (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)(uVar5 < uVar3))));
    iVar2 = iVar8 >> 0x1f;
  }
  else {
    iVar8 = 0;
    iVar2 = 0;
  }
  FUN_0025a848(param_1,iVar4,iVar8,iVar2);
  return 1;
}

