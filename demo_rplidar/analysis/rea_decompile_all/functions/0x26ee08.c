// rea decompile_all
// name: FUN_0026ee08
// address: 0x26ee08
// body: available
// range: 0x26ee08-0x26efa9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026ee08(undefined4 param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_24 [2];
  
  iVar4 = FUN_00265be8(param_1,1,local_24);
  lVar11 = FUN_00265cfc(param_1,2);
  if (lVar11 < 0) {
    iVar5 = local_24[0] + 1;
  }
  else {
    iVar5 = 1;
  }
  lVar12 = FUN_00265d58(param_1,3,iVar5,0);
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  uVar9 = (uint)lVar12;
  if (lVar12 < 0) {
    if (-uVar9 <= local_24[0]) {
      lVar12 = CONCAT44(iVar5 + (uint)CARRY4(uVar9,local_24[0]) +
                        (uint)(0xfffffffe < uVar9 + local_24[0]),uVar9 + local_24[0] + 1);
      goto LAB_0026ee52;
    }
    lVar12 = 0;
LAB_0026eec2:
    FUN_002650a4(param_1,3,"position out of range");
    iVar5 = extraout_r1;
  }
  else {
LAB_0026ee52:
    if ((int)((ulonglong)lVar12 >> 0x20) < (int)(uint)((int)lVar12 == 0)) goto LAB_0026eec2;
    lVar1 = lVar12 + -1;
    iVar7 = (int)((ulonglong)lVar1 >> 0x20);
    lVar12 = lVar12 + -1;
    bVar10 = local_24[0] < (uint)lVar1;
    if ((int)(-(uint)bVar10 - iVar7) < 0 != (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)bVar10)))
    goto LAB_0026eec2;
  }
  uVar9 = (uint)lVar12;
  iVar7 = (int)((ulonglong)lVar12 >> 0x20);
  lVar1 = lVar12;
  if (lVar11 == 0) {
    if (((int)(uint)(uVar9 == 0) <= iVar7) && ((*(byte *)(iVar4 + uVar9) & 0xc0) == 0x80)) {
      pbVar8 = (byte *)(iVar4 + uVar9);
      do {
        lVar1 = lVar12 + -1;
        if ((int)lVar12 == 1 &&
            (int)((ulonglong)lVar12 >> 0x20) + -1 + (uint)((int)lVar12 != 0) == 0) break;
        pbVar8 = pbVar8 + -1;
        lVar1 = lVar12 + -1;
        lVar12 = lVar12 + -1;
      } while ((*pbVar8 & 0xc0) == 0x80);
    }
LAB_0026eea4:
    FUN_0025a848(param_1,iVar5,(int)(lVar1 + 1),(int)((ulonglong)(lVar1 + 1) >> 0x20));
    return 1;
  }
  if ((*(byte *)(iVar4 + uVar9) & 0xc0) == 0x80) {
    FUN_0026506c(param_1,"initial position is a continuation byte");
    iVar5 = extraout_r1_00;
  }
  if (lVar11 < 0) {
    if ((int)(uint)(uVar9 == 0) <= iVar7) {
      do {
        iVar7 = (int)((ulonglong)lVar11 >> 0x20);
        uVar9 = (uint)lVar11;
        pbVar8 = (byte *)(iVar4 + (int)lVar12);
        do {
          uVar3 = (ulonglong)lVar12 >> 0x20;
          iVar6 = (int)lVar12;
          lVar1 = lVar12 + -1;
          lVar12 = lVar12 + -1;
          if (iVar6 == 1 && (int)uVar3 + -1 + (uint)(iVar6 != 0) == 0) {
            iVar7 = iVar7 + (uint)(0xfffffffe < uVar9);
            goto LAB_0026ef7c;
          }
          pbVar8 = pbVar8 + -1;
        } while ((*pbVar8 & 0xc0) == 0x80);
        iVar7 = iVar7 + (uint)(0xfffffffe < uVar9);
        lVar11 = lVar11 + 1;
      } while (iVar7 < 0);
LAB_0026ef7c:
      if (uVar9 != 0xffffffff || iVar7 != 0) {
        FUN_0025a824(param_1);
        return 1;
      }
      goto LAB_0026eea4;
    }
  }
  else {
    lVar11 = lVar11 + -1;
    if (lVar11 == 0) goto LAB_0026eea4;
    iVar5 = 0;
    if (iVar7 < (int)(uint)(uVar9 < local_24[0])) {
      do {
        iVar7 = (int)lVar11;
        pbVar8 = (byte *)(iVar4 + (int)lVar1);
        do {
          pbVar8 = pbVar8 + 1;
          lVar12 = lVar1 + 1;
          lVar1 = lVar1 + 1;
        } while ((*pbVar8 & 0xc0) == 0x80);
        lVar2 = lVar11 + -1;
        lVar11 = lVar11 + -1;
        if (iVar7 == 1 && (int)((ulonglong)lVar2 >> 0x20) == 0) goto LAB_0026eea4;
      } while ((int)((ulonglong)lVar12 >> 0x20) < (int)(uint)((uint)lVar12 < local_24[0]));
    }
  }
  FUN_0025a824(param_1);
  return 1;
}

