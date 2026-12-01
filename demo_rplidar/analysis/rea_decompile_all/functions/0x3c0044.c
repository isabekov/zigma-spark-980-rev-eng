// rea decompile_all
// name: FUN_003c0044
// address: 0x3c0044
// body: available
// range: 0x3c0044-0x3c04c7 inclusive
// range: 0x3c04d0-0x3c05a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003c0044(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6
            ,int param_7,int param_8,code *param_9,undefined4 param_10,undefined4 param_11,
            undefined4 param_12)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint *local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint uStack_7c;
  uint local_68;
  uint uStack_64;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  char *local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  int local_2c;
  
  local_58 = param_5;
  local_54 = param_6;
LAB_003c0066:
  do {
    if (*(int *)(param_7 + 0xc) == 0) {
      return 1;
    }
    lVar12 = FUN_003bf6b0(param_7);
    if (lVar12 == 0) {
      return 1;
    }
    iVar6 = FUN_003bf0d0(param_3 + 0x28,param_9,(int)lVar12,(int)((ulonglong)lVar12 >> 0x20),param_9
                         ,param_10);
    if (iVar6 == 0) {
      return 0;
    }
    iVar8 = *(int *)(iVar6 + 8);
    if (iVar8 == 0x1d || (iVar8 == 3 || iVar8 == 0x2e)) {
      local_5c = param_12;
      if (iVar8 != 0x1d) {
        local_5c = param_11;
      }
      local_8c = (uint *)FUN_003be360(param_1,0x14,param_9,param_10);
      if (local_8c == (uint *)0x0) {
        return 0;
      }
      bVar11 = true;
      *local_8c = 0;
      local_8c[1] = 0;
      local_8c[2] = 0;
      local_8c[3] = 0;
      local_8c[4] = 0;
    }
    else {
      local_5c = param_11;
      local_8c = (uint *)0x0;
      bVar11 = false;
    }
    if (*(int *)(iVar6 + 0x10) == 0) {
      local_68 = 0;
      uStack_64 = 0;
      local_80 = 0;
      uStack_7c = 0;
      local_88 = 0;
      local_84 = 0;
      bVar1 = 0;
      bVar4 = false;
      bVar2 = 0;
      bVar3 = false;
    }
    else {
      bVar4 = false;
      uVar9 = 0;
      bVar3 = false;
      bVar1 = 0;
      bVar2 = 0;
      local_68 = 0;
      uStack_64 = 0;
      local_80 = 0;
      uStack_7c = 0;
      local_88 = 0;
      local_84 = 0;
      do {
        while( true ) {
          iVar10 = uVar9 * 8;
          iVar8 = FUN_003bf8ac(*(undefined4 *)(*(int *)(iVar6 + 0x14) + iVar10 + 4),param_7,
                               *(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0xc),
                               *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_2 + 0x28),
                               *(undefined4 *)(param_2 + 0x2c),&local_48);
          if (iVar8 == 0) {
            return 0;
          }
          if ((*(int *)(iVar6 + 8) == 0x11) && (*(int *)(*(int *)(iVar6 + 0x14) + iVar10) == 0x11))
          break;
          if (bVar11) {
            uVar7 = *(uint *)(*(int *)(iVar6 + 0x14) + iVar10);
            if (uVar7 == 0x47) {
LAB_003c02da:
              if ((((*(int *)(iVar10 + *(int *)(iVar6 + 0x14) + 4) - 0x10U & 0xffffffef) != 0) &&
                  (local_48 == (char *)0x4 || local_48 == (char *)0x1)) &&
                 (uVar7 = FUN_003bfb6c(param_2,param_3,local_40,local_3c,param_9,param_10),
                 uVar7 != 0)) {
                *local_8c = uVar7;
              }
            }
            else if (uVar7 < 0x48) {
              if (uVar7 == 0x11) {
                if (local_48 == (char *)0x0) goto LAB_003c0188;
              }
              else if (uVar7 < 0x12) {
                if (((uVar7 == 3) && (local_48 == (char *)0x3)) && (*local_8c == 0)) {
                  *local_8c = local_40;
                }
              }
              else if (uVar7 == 0x12) {
                if (local_48 == (char *)0x0) {
                  local_80 = local_40;
                  uStack_7c = local_3c;
                  bVar1 = 1;
                }
                else if (local_48 == (char *)0x1) {
                  local_80 = local_40;
                  uStack_7c = local_3c;
                  bVar3 = true;
                  bVar1 = 1;
                }
              }
              else if (uVar7 == 0x31) goto LAB_003c02da;
            }
            else if (uVar7 == 0x59) {
              if (local_48 == (char *)0x1) {
                local_8c[2] = local_40;
              }
            }
            else if (uVar7 < 0x5a) {
              if (uVar7 == 0x55) {
                if (local_48 == (char *)0x6 || local_48 == (char *)0x1) {
                  local_68 = local_40;
                  uStack_64 = local_3c;
                  bVar4 = true;
                }
              }
              else if ((uVar7 == 0x58) && (local_48 == (char *)0x1)) {
                if (local_40 == 0 && local_3c == 0) {
                  local_8c[1] = (uint)"";
                }
                else {
                  if ((local_3c - 1) + (uint)(local_40 != 0) != 0 ||
                      *(uint *)(param_8 + 0x24) <= local_40 - 1) {
                    FUN_003bf244(param_7,"invalid file number in DW_AT_call_file attribute");
                    return 0;
                  }
                  local_8c[1] = *(uint *)(*(int *)(param_8 + 0x28) + (local_40 + 0x3fffffff) * 4);
                }
              }
            }
            else if (((uVar7 == 0x6e) || (uVar7 == 0x2007)) && (local_48 == (char *)0x3)) {
              *local_8c = local_40;
            }
          }
LAB_003c0126:
          uVar9 = uVar9 + 1;
          if (*(uint *)(iVar6 + 0x10) <= uVar9) goto LAB_003c0198;
        }
        if (local_48 != (char *)0x0) goto LAB_003c0126;
        local_58 = local_40;
        local_54 = local_3c;
        if (!bVar11) goto LAB_003c0126;
LAB_003c0188:
        uVar9 = uVar9 + 1;
        bVar2 = 1;
        local_88 = local_40;
        local_84 = local_3c;
      } while (uVar9 < *(uint *)(iVar6 + 0x10));
    }
LAB_003c0198:
    if (bVar11) {
      if (*local_8c != 0) {
        if (bVar4) {
          if (uStack_64 != 0 || *(uint *)(param_2 + 0x24) <= local_68) {
            (*param_9)(param_10,"function ranges offset out of range",0);
            return 0;
          }
          local_44 = *(int *)(param_2 + 0x20);
          local_3c = *(uint *)(param_2 + 0x24) - local_68;
          local_34 = param_9;
          local_40 = local_68 + local_44;
          local_38 = *(undefined4 *)(param_2 + 0x30);
          local_30 = param_10;
          local_48 = ".debug_ranges";
          local_2c = 0;
          lVar12 = CONCAT44(local_54,local_58);
          while( true ) {
            if (local_2c != 0) {
              return 0;
            }
            lVar13 = FUN_003bf810(&local_48,*(undefined4 *)(param_3 + 0x14));
            lVar14 = FUN_003bf810(&local_48,*(undefined4 *)(param_3 + 0x14));
            if (((int)((ulonglong)lVar13 >> 0x20) == 0 && (int)((ulonglong)lVar14 >> 0x20) == 0) &&
                ((int)lVar13 == 0 && (int)lVar14 == 0)) break;
            switch(*(undefined4 *)(param_3 + 0x14)) {
            case 1:
              bVar11 = lVar13 == 0xff;
              break;
            case 2:
              bVar11 = lVar13 == 0xffff;
              break;
            default:
              goto switchD_003c04c4_caseD_3;
            case 4:
              bVar11 = lVar13 == 0xffffffff;
              break;
            case 8:
              bVar11 = lVar13 == -1;
            }
            if (bVar11) {
              lVar12 = lVar14;
            }
            else {
switchD_003c04c4_caseD_3:
              iVar8 = FUN_003bf4e8(param_1,*(undefined4 *)(param_2 + 4),local_8c,param_9,
                                   lVar13 + lVar12,lVar14 + lVar12,param_9,param_10,local_5c);
              if (iVar8 == 0) {
                return 0;
              }
            }
          }
          if (local_2c != 0) {
            return 0;
          }
          iVar6 = *(int *)(iVar6 + 0xc);
          local_2c = 0;
        }
        else {
          if (!(bool)(bVar1 & bVar2)) goto LAB_003c0380;
          if (bVar3) {
            bVar11 = CARRY4(local_88,local_80);
            local_80 = local_88 + local_80;
            uStack_7c = local_84 + uStack_7c + (uint)bVar11;
          }
          iVar8 = FUN_003bf4e8(param_1,*(undefined4 *)(param_2 + 4),local_8c,local_88,local_88,
                               local_84,local_80,uStack_7c,param_9,param_10,local_5c);
          if (iVar8 == 0) {
            return 0;
          }
          iVar6 = *(int *)(iVar6 + 0xc);
        }
        if (iVar6 != 0) {
          local_48 = (char *)0x0;
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          iVar6 = FUN_003c0044(param_1,param_2,param_3,0,local_58,local_54,param_7,param_8,param_9,
                               param_10,param_11,&local_48);
          if (iVar6 == 0) {
            return 0;
          }
          if (local_3c != 0) {
            iVar6 = FUN_003be520(param_1,&local_48,param_9,param_10);
            pcVar5 = local_48;
            if (iVar6 == 0) {
              return 0;
            }
            FUN_003c18c8(local_48,local_3c,0x18,&LAB_003bf860_1);
            local_8c[3] = (uint)pcVar5;
            local_8c[4] = local_3c;
          }
        }
        goto LAB_003c0066;
      }
LAB_003c0380:
      FUN_003be2f8(param_1,local_8c,0x14,param_9,param_10);
    }
    if ((*(int *)(iVar6 + 0xc) != 0) &&
       (iVar6 = FUN_003c0044(param_1,param_2,param_3,local_54,local_58,local_54,param_7,param_8,
                             param_9,param_10,param_11,param_12), iVar6 == 0)) {
      return 0;
    }
  } while( true );
}

