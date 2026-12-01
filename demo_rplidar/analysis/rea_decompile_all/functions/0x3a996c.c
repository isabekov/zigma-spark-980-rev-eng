// rea decompile_all
// name: FUN_003a996c
// address: 0x3a996c
// body: available
// range: 0x3a996c-0x3a9c01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a9bee to 0x3a7ff8 FUN_003a7ff8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a996c(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar8 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar8;
  if (uVar8 < *(uint *)(param_1 + 0x250)) {
    return;
  }
  if (*(char *)(param_1 + 0x29c) == '\0') goto LAB_003a9be0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  if (*(int *)(param_1 + 0x1c4) << 0x1e < 0) {
    bVar7 = *(char *)(param_1 + 0x29d) + 1;
    *(byte *)(param_1 + 0x29d) = bVar7;
    if (6 < bVar7) goto LAB_003a9be0;
    goto LAB_003a99b2;
  }
  cVar3 = *(char *)(param_1 + 0x29d);
  bVar7 = cVar3 + 1;
  uVar8 = (uint)bVar7;
  if (6 < uVar8) {
LAB_003a9bdc:
    *(byte *)(param_1 + 0x29d) = bVar7;
LAB_003a9be0:
    FUN_003a7ff8(param_1,0,0,4);
    return;
  }
  iVar9 = *(int *)(param_1 + 0x248);
  iVar11 = iVar9 + -1;
  iVar4 = __aeabi_uidiv(((uint)(byte)(&DAT_00417504)[uVar8] + iVar11) -
                        (uint)(byte)(&DAT_004174fc)[uVar8]);
  uVar6 = *(uint *)(param_1 + 0x24c);
  *(int *)(param_1 + 0x254) = iVar4;
  iVar10 = uVar6 - 1;
  iVar5 = __aeabi_uidiv((iVar10 + (uint)(byte)(&DAT_004174ec)[uVar8]) -
                        (uint)(byte)(&DAT_004174f4)[uVar8]);
  *(int *)(param_1 + 0x250) = iVar5;
  if (iVar5 == 0 || iVar4 == 0) {
    bVar7 = cVar3 + 2;
    uVar8 = (uint)bVar7;
    if (uVar8 == 7) goto LAB_003a9bdc;
    iVar4 = __aeabi_uidiv((iVar11 + (uint)(byte)(&DAT_00417504)[uVar8]) -
                          (uint)(byte)(&DAT_004174fc)[uVar8]);
    bVar1 = (&DAT_004174ec)[uVar8];
    bVar2 = (&DAT_004174f4)[uVar8];
    *(int *)(param_1 + 0x254) = iVar4;
    iVar5 = __aeabi_uidiv((iVar10 + (uint)bVar1) - (uint)bVar2);
    *(int *)(param_1 + 0x250) = iVar5;
    if (iVar4 == 0 || iVar5 == 0) {
      bVar7 = cVar3 + 3;
      uVar8 = (uint)bVar7;
      if (uVar8 == 7) goto LAB_003a9bdc;
      iVar4 = __aeabi_uidiv((iVar11 + (uint)(byte)(&DAT_00417504)[uVar8]) -
                            (uint)(byte)(&DAT_004174fc)[uVar8]);
      bVar1 = (&DAT_004174ec)[uVar8];
      bVar2 = (&DAT_004174f4)[uVar8];
      *(int *)(param_1 + 0x254) = iVar4;
      iVar5 = __aeabi_uidiv((iVar10 + (uint)bVar1) - (uint)bVar2);
      *(int *)(param_1 + 0x250) = iVar5;
      if (iVar4 == 0 || iVar5 == 0) {
        bVar7 = cVar3 + 4;
        uVar8 = (uint)bVar7;
        if (uVar8 == 7) goto LAB_003a9bda;
        iVar4 = __aeabi_uidiv((iVar11 + (uint)(byte)(&DAT_00417504)[uVar8]) -
                              (uint)(byte)(&DAT_004174fc)[uVar8]);
        bVar1 = (&DAT_004174ec)[uVar8];
        bVar2 = (&DAT_004174f4)[uVar8];
        *(int *)(param_1 + 0x254) = iVar4;
        iVar5 = __aeabi_uidiv((iVar10 + (uint)bVar1) - (uint)bVar2);
        *(int *)(param_1 + 0x250) = iVar5;
        if (iVar4 == 0 || iVar5 == 0) {
          bVar7 = cVar3 + 5;
          uVar8 = (uint)bVar7;
          if (uVar8 != 7) {
            iVar4 = __aeabi_uidiv((iVar11 + (uint)(byte)(&DAT_00417504)[uVar8]) -
                                  (uint)(byte)(&DAT_004174fc)[uVar8]);
            bVar1 = (&DAT_004174ec)[uVar8];
            bVar2 = (&DAT_004174f4)[uVar8];
            *(int *)(param_1 + 0x254) = iVar4;
            iVar5 = __aeabi_uidiv((iVar10 + (uint)bVar1) - (uint)bVar2);
            *(int *)(param_1 + 0x250) = iVar5;
            if (iVar4 != 0 && iVar5 != 0) goto LAB_003a9bfa;
            bVar7 = cVar3 + 6;
            uVar8 = (uint)bVar7;
            if (uVar8 != 7) {
              iVar4 = __aeabi_uidiv((iVar11 + (uint)(byte)(&DAT_00417504)[uVar8]) -
                                    (uint)(byte)(&DAT_004174fc)[uVar8]);
              bVar1 = (&DAT_004174ec)[uVar8];
              *(int *)(param_1 + 0x254) = iVar4;
              iVar5 = __aeabi_uidiv((iVar10 + (uint)bVar1) - (uint)(byte)(&DAT_004174f4)[uVar8]);
              *(int *)(param_1 + 0x250) = iVar5;
              if (iVar4 != 0 && iVar5 != 0) goto LAB_003a9bfa;
              if (cVar3 != '\0') {
                uVar6 = uVar6 >> 1;
                *(int *)(param_1 + 0x254) = iVar9;
                *(uint *)(param_1 + 0x250) = uVar6;
                if (iVar9 != 0 && uVar6 != 0) {
                  bVar7 = 6;
                  goto LAB_003a9bfa;
                }
              }
LAB_003a9bda:
              bVar7 = 7;
            }
          }
          goto LAB_003a9bdc;
        }
      }
    }
  }
LAB_003a9bfa:
  *(byte *)(param_1 + 0x29d) = bVar7;
LAB_003a99b2:
  if (*(void **)(param_1 + 0x268) == (void *)0x0) {
    return;
  }
  uVar8 = (int)(short)(ushort)*(byte *)(param_1 + 0x2a4) *
          (int)(short)(ushort)*(byte *)(param_1 + 0x2a1);
  if (uVar8 < 8) {
    uVar8 = uVar8 * *(int *)(param_1 + 0x248) + 7 >> 3;
  }
  else {
    uVar8 = (uVar8 >> 3) * *(int *)(param_1 + 0x248);
  }
  memset(*(void **)(param_1 + 0x268),0,uVar8 + 1);
  return;
}

