// rea decompile_all
// name: FUN_003a277c
// address: 0x3a277c
// body: available
// range: 0x3a277c-0x3a29cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a29ba to 0x3a2704 FUN_003a2704 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a277c(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  
  uVar6 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar6;
  if (uVar6 < *(uint *)(param_1 + 0x250)) {
    return;
  }
  if (*(char *)(param_1 + 0x29c) == '\0') goto LAB_003a29b2;
  *(undefined4 *)(param_1 + 0x260) = 0;
  memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
  cVar1 = *(char *)(param_1 + 0x29d);
  bVar9 = cVar1 + 1;
  uVar6 = (uint)bVar9;
  if (uVar6 < 7) {
    iVar8 = *(int *)(param_1 + 0x248);
    iVar10 = iVar8 + -1;
    iVar4 = __aeabi_uidiv((iVar10 + (uint)(byte)(&DAT_004161a4)[uVar6]) -
                          (uint)(byte)(&DAT_004161ac)[uVar6]);
    *(int *)(param_1 + 0x25c) = iVar4;
    if (*(int *)(param_1 + 0x1c4) << 0x1e < 0) {
LAB_003a29c0:
      *(byte *)(param_1 + 0x29d) = bVar9;
      return;
    }
    uVar7 = *(uint *)(param_1 + 0x24c);
    iVar11 = uVar7 - 1;
    iVar5 = __aeabi_uidiv(((uint)(byte)(&DAT_00416194)[uVar6] + iVar11) -
                          (uint)(byte)(&DAT_0041619c)[uVar6]);
    *(int *)(param_1 + 0x250) = iVar5;
    if (iVar5 != 0 && iVar4 != 0) goto LAB_003a29c0;
    bVar9 = cVar1 + 2;
    uVar6 = (uint)bVar9;
    if (uVar6 != 7) {
      iVar4 = __aeabi_uidiv((iVar10 + (uint)(byte)(&DAT_004161a4)[uVar6]) -
                            (uint)(byte)(&DAT_004161ac)[uVar6]);
      bVar2 = (&DAT_00416194)[uVar6];
      bVar3 = (&DAT_0041619c)[uVar6];
      *(int *)(param_1 + 0x25c) = iVar4;
      iVar5 = __aeabi_uidiv((iVar11 + (uint)bVar2) - (uint)bVar3);
      *(int *)(param_1 + 0x250) = iVar5;
      if (iVar5 != 0 && iVar4 != 0) goto LAB_003a29c0;
      bVar9 = cVar1 + 3;
      uVar6 = (uint)bVar9;
      if (uVar6 != 7) {
        iVar4 = __aeabi_uidiv((iVar10 + (uint)(byte)(&DAT_004161a4)[uVar6]) -
                              (uint)(byte)(&DAT_004161ac)[uVar6]);
        bVar2 = (&DAT_00416194)[uVar6];
        bVar3 = (&DAT_0041619c)[uVar6];
        *(int *)(param_1 + 0x25c) = iVar4;
        iVar5 = __aeabi_uidiv((iVar11 + (uint)bVar2) - (uint)bVar3);
        *(int *)(param_1 + 0x250) = iVar5;
        if (iVar5 != 0 && iVar4 != 0) goto LAB_003a29c0;
        bVar9 = cVar1 + 4;
        uVar6 = (uint)bVar9;
        if (uVar6 == 7) {
LAB_003a29ac:
          bVar9 = 7;
        }
        else {
          iVar4 = __aeabi_uidiv((iVar10 + (uint)(byte)(&DAT_004161a4)[uVar6]) -
                                (uint)(byte)(&DAT_004161ac)[uVar6]);
          bVar2 = (&DAT_00416194)[uVar6];
          bVar3 = (&DAT_0041619c)[uVar6];
          *(int *)(param_1 + 0x25c) = iVar4;
          iVar5 = __aeabi_uidiv((iVar11 + (uint)bVar2) - (uint)bVar3);
          *(int *)(param_1 + 0x250) = iVar5;
          if (iVar5 != 0 && iVar4 != 0) goto LAB_003a29c0;
          bVar9 = cVar1 + 5;
          uVar6 = (uint)bVar9;
          if (uVar6 != 7) {
            iVar4 = __aeabi_uidiv((iVar10 + (uint)(byte)(&DAT_004161a4)[uVar6]) -
                                  (uint)(byte)(&DAT_004161ac)[uVar6]);
            bVar2 = (&DAT_00416194)[uVar6];
            bVar3 = (&DAT_0041619c)[uVar6];
            *(int *)(param_1 + 0x25c) = iVar4;
            iVar5 = __aeabi_uidiv((iVar11 + (uint)bVar2) - (uint)bVar3);
            *(int *)(param_1 + 0x250) = iVar5;
            if (iVar5 != 0 && iVar4 != 0) goto LAB_003a29c0;
            bVar9 = cVar1 + 6;
            uVar6 = (uint)bVar9;
            if (uVar6 != 7) {
              iVar4 = __aeabi_uidiv((iVar10 + (uint)(byte)(&DAT_004161a4)[uVar6]) -
                                    (uint)(byte)(&DAT_004161ac)[uVar6]);
              bVar2 = (&DAT_00416194)[uVar6];
              *(int *)(param_1 + 0x25c) = iVar4;
              iVar10 = __aeabi_uidiv((iVar11 + (uint)bVar2) - (uint)(byte)(&DAT_0041619c)[uVar6]);
              *(int *)(param_1 + 0x250) = iVar10;
              if (iVar10 != 0 && iVar4 != 0) goto LAB_003a29c0;
              if (cVar1 != '\0') {
                uVar7 = uVar7 >> 1;
                *(int *)(param_1 + 0x25c) = iVar8;
                *(uint *)(param_1 + 0x250) = uVar7;
                if (uVar7 != 0 && iVar8 != 0) {
                  bVar9 = 6;
                  goto LAB_003a29c0;
                }
              }
              goto LAB_003a29ac;
            }
          }
        }
      }
    }
  }
  *(byte *)(param_1 + 0x29d) = bVar9;
LAB_003a29b2:
  FUN_003a2704(param_1);
  return;
}

