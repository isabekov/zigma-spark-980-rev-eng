// rea decompile_all
// name: FUN_003a5164
// address: 0x3a5164
// body: available
// range: 0x3a5164-0x3a52f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5164(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x1bc) & 0x400) != 0) {
    return;
  }
  FUN_003a7aec();
  if ((*(int *)(param_1 + 0x1bc) << 0x13 < 0) && (*(int *)(param_1 + 0x3b0) != 0)) {
    FUN_00393b74(param_1,"MNG features are not allowed in a PNG datastream");
    *(undefined4 *)(param_1 + 0x3b0) = 0;
  }
  FUN_003a7c88(param_1,*param_2,param_2[1],*(undefined1 *)(param_2 + 6),
               *(undefined1 *)((int)param_2 + 0x19),*(undefined1 *)((int)param_2 + 0x1a),
               *(undefined1 *)((int)param_2 + 0x1b),*(undefined1 *)(param_2 + 7));
  uVar3 = (uint)*(ushort *)((int)param_2 + 0x72);
  if ((int)(uVar3 << 0x10) < 0) {
LAB_003a520c:
    if (-1 < (int)(param_2[2] << 0x1e)) goto LAB_003a51f4;
LAB_003a5212:
    FUN_003a8738(param_1,param_2 + 0x25,*(undefined1 *)((int)param_2 + 0x19));
LAB_003a51e2:
    uVar3 = (uint)*(ushort *)((int)param_2 + 0x72);
    if ((int)(uVar3 << 0x10) < 0) goto LAB_003a51f4;
  }
  else {
    iVar2 = param_2[2];
    if (((int)(uVar3 << 0x1c) < 0) && (iVar2 << 0x1f < 0)) {
      FUN_003a8390(param_1,param_2[10]);
      uVar3 = (uint)*(ushort *)((int)param_2 + 0x72);
      if ((int)(uVar3 << 0x10) < 0) goto LAB_003a520c;
      iVar2 = param_2[2];
    }
    if (iVar2 << 0x13 < 0) {
      if (iVar2 << 0x14 < 0) {
        FUN_00393ea0(param_1,"profile matches sRGB but writing iCCP instead");
      }
      FUN_003a8478(param_1,param_2[0x1d],param_2[0x1e]);
LAB_003a51dc:
      if ((int)(param_2[2] << 0x1e) < 0) goto LAB_003a5212;
      goto LAB_003a51e2;
    }
    if (iVar2 << 0x14 < 0) {
      FUN_003a8400(param_1,*(undefined2 *)(param_2 + 0x1c));
      goto LAB_003a51dc;
    }
    if (iVar2 << 0x1e < 0) goto LAB_003a5212;
  }
  if (((int)(uVar3 << 0x1b) < 0) && ((int)(param_2[2] << 0x1d) < 0)) {
    FUN_003a8844(param_1,param_2 + 0xb);
  }
LAB_003a51f4:
  iVar2 = param_2[0x3c];
  if (iVar2 != 0) {
    uVar3 = param_2[0x3b];
    iVar1 = iVar2 * 4;
    if (uVar3 < uVar3 + iVar2 * 0x14) {
      uVar4 = uVar3;
      do {
        if ((int)((uint)*(byte *)(uVar4 + 0x10) << 0x1f) < 0) {
          iVar2 = FUN_003905a4(param_1,uVar4);
          if (iVar2 != 1) {
            uVar3 = (*(byte *)(uVar4 + 3) & 0x3f) >> 5;
            if (iVar2 == 3) {
              uVar3 = 1;
            }
            if ((uVar3 != 0) || ((iVar2 == 0 && (*(int *)(param_1 + 0x39c) == 3)))) {
              iVar2 = *(int *)(uVar4 + 0xc);
              HintPreloadData(uVar4 + 0x48);
              if (iVar2 == 0) {
                FUN_00393b74(param_1,"Writing zero-length unknown chunk");
                iVar2 = *(int *)(uVar4 + 0xc);
              }
              FUN_003a7be4(param_1,uVar4,*(undefined4 *)(uVar4 + 8),iVar2);
              iVar2 = param_2[0x3c];
              uVar3 = param_2[0x3b];
              iVar1 = iVar2 << 2;
              goto LAB_003a5242;
            }
          }
          iVar2 = param_2[0x3c];
          uVar3 = param_2[0x3b];
          iVar1 = iVar2 << 2;
        }
LAB_003a5242:
        uVar4 = uVar4 + 0x14;
      } while (uVar4 < uVar3 + (iVar1 + iVar2) * 4);
    }
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x400;
  return;
}

