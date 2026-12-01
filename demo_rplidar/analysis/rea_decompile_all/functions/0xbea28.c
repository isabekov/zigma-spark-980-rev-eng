// rea decompile_all
// name: FUN_000bea28
// address: 0xbea28
// body: available
// range: 0xbea28-0xbeba5 inclusive
// range: 0xbebb0-0xbebfd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000bea28(int param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar4;
  char *pcVar3;
  uint uVar5;
  ostream *poVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_6c;
  int local_5c;
  undefined1 auStack_58 [8];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  
  pcVar9 = *(char **)(param_1 + 0xe64);
  pcVar10 = *(char **)(param_1 + 0xe68);
  if (pcVar9 != pcVar10) {
    iVar7 = 0;
    pcVar4 = pcVar9;
    do {
      pcVar3 = pcVar4 + 0x20;
      if (*pcVar4 != '\0') {
        iVar7 = iVar7 + 1;
      }
      pcVar4 = pcVar3;
    } while (pcVar10 != pcVar3);
    if (1 < iVar7) {
      iVar7 = (int)pcVar10 - (int)pcVar9;
      bVar2 = false;
      local_5c = 0x14;
      uVar8 = iVar7 >> 5;
      pcVar10 = pcVar9;
      uVar12 = 0;
      if (uVar8 != 1) {
        do {
          uVar5 = uVar12 + 1;
          pcVar9 = pcVar10;
          if (uVar5 < uVar8) {
            iVar14 = local_5c;
            local_6c = uVar5;
            do {
              iVar11 = *(int *)(pcVar10 + uVar12 * 0x20 + 0x14);
              iVar15 = *(int *)(pcVar10 + uVar12 * 0x20 + 0x18);
              if (iVar11 != iVar15) {
                do {
                  iVar7 = *(int *)(iVar11 + 0x20) + iVar14;
                  local_48 = *(undefined4 *)(*(int *)(iVar11 + 0x20) + iVar14);
                  local_44 = *(undefined4 *)(iVar7 + 4);
                  iVar13 = *(int *)(iVar7 + 8);
                  iVar7 = *(int *)(iVar7 + 0xc);
                  local_50 = iVar13;
                  local_4c = iVar7;
                  FUN_000acd3c(&local_34,local_48,local_44,iVar13,iVar7);
                  if ((iVar13 != local_34) || (iVar7 != local_30)) {
                    local_40 = *(undefined4 *)(pcVar10 + uVar12 * 0x20 + 8);
                    local_3c = *(undefined4 *)(pcVar10 + uVar12 * 0x20 + 0xc);
                    local_38 = *(undefined4 *)(pcVar10 + uVar12 * 0x20 + 0x10);
                    local_34 = *(int *)(iVar11 + 8);
                    local_30 = *(int *)(iVar11 + 0xc);
                    local_2c = *(undefined4 *)(iVar11 + 0x10);
                    FUN_0024f8a8(auStack_58,
                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                                 ,0x1bc7);
                    poVar6 = (ostream *)FUN_0024ffcc(auStack_58);
                    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"pairs inside",0xc);
                    bVar2 = true;
                    FUN_0024ff84(auStack_58);
                    FUN_000be84c(param_1,&local_40,&local_34,*(undefined4 *)(param_1 + 0xd64),
                                 param_1);
                    pcVar9 = *(char **)(param_1 + 0xe64);
                    iVar7 = *(int *)(param_1 + 0xe68) - (int)pcVar9;
                    goto LAB_000beaec;
                  }
                  iVar11 = iVar11 + 0x2c;
                } while (iVar15 != iVar11);
                pcVar9 = *(char **)(param_1 + 0xe64);
                iVar7 = *(int *)(param_1 + 0xe68) - (int)pcVar9;
              }
LAB_000beaec:
              iVar14 = iVar14 + 0x14;
              local_6c = local_6c + 1;
            } while (local_6c < (uint)(iVar7 >> 5));
          }
          local_5c = local_5c + 0x14;
          uVar8 = iVar7 >> 5;
          pcVar10 = pcVar9;
          uVar12 = uVar5;
        } while (uVar5 < uVar8 - 1);
      }
      if (bVar2) {
        return 0;
      }
    }
  }
  local_40 = *(undefined4 *)(pcVar9 + 8);
  local_3c = *(undefined4 *)(pcVar9 + 0xc);
  local_38 = *(undefined4 *)(pcVar9 + 0x10);
  iVar7 = *(int *)(pcVar9 + 0x14);
  if (*(int *)(pcVar9 + 0x18) == iVar7) {
LAB_000beb98:
    local_34 = *(int *)(iVar7 + 8);
    local_30 = *(undefined4 *)(iVar7 + 0xc);
    local_2c = *(undefined4 *)(iVar7 + 0x10);
  }
  else {
    cVar1 = *(char *)(iVar7 + 0x1c);
    iVar14 = iVar7;
    while (cVar1 != '\0') {
      if (*(int *)(pcVar9 + 0x18) == iVar14 + 0x2c) goto LAB_000beb98;
      cVar1 = *(char *)(iVar14 + 0x48);
      iVar14 = iVar14 + 0x2c;
    }
    local_34 = *(int *)(iVar14 + 8);
    local_30 = *(undefined4 *)(iVar14 + 0xc);
    local_2c = *(undefined4 *)(iVar14 + 0x10);
    *(undefined1 *)(iVar14 + 0x1c) = 1;
  }
  FUN_0024f8a8(auStack_58,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1be5);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_58);
  std::operator<<(poVar6,"single inside");
  FUN_0024ff84(auStack_58);
  FUN_000be84c(param_1,&local_40,&local_34,*(undefined4 *)(param_1 + 0xd64),param_1);
  return 0;
}

