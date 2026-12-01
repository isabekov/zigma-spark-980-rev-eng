// rea decompile_all
// name: FUN_003bfce0
// address: 0x3bfce0
// body: available
// range: 0x3bfce0-0x3bff87 inclusive
// range: 0x3bff90-0x3c0039 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_003bfce0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,char *param_7,int param_8,code *param_9,undefined4 param_10,int param_11,
            undefined4 param_12)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  char *local_98;
  int iStack_94;
  char *local_90;
  int iStack_8c;
  char *local_88;
  char *local_80;
  int iStack_7c;
  uint local_78;
  char *local_74;
  undefined4 uStack_4c;
  char *local_48;
  int local_44;
  char *local_40;
  int local_3c;
  int local_38;
  code *local_34;
  undefined4 local_30;
  int local_2c;
  
  do {
    if (*(int *)(param_3 + 0xc) == 0) {
      return 1;
    }
    lVar6 = FUN_003bf6b0(param_3);
    if (lVar6 == 0) {
      return 1;
    }
    iVar1 = FUN_003bf0d0(param_11 + 0x28,param_9,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20),param_9,
                         param_10);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      uVar4 = 0;
      iVar2 = *(int *)(iVar1 + 0x14);
      local_80 = (char *)0x0;
      iStack_7c = 0;
      bVar5 = false;
      local_74 = (char *)0x0;
      local_88 = (char *)0x0;
      local_78 = 0;
      local_90 = (char *)0x0;
      iStack_8c = 0;
      local_98 = (char *)0x0;
      iStack_94 = 0;
      do {
        while( true ) {
          iVar2 = FUN_003bf8ac(*(undefined4 *)(iVar2 + uVar4 * 8 + 4),param_3,
                               *(undefined4 *)(param_11 + 0x10),*(undefined4 *)(param_11 + 0xc),
                               *(undefined4 *)(param_11 + 0x14),param_4,param_5,&local_48);
          if (iVar2 == 0) {
            return 0;
          }
          iVar2 = *(int *)(iVar1 + 0x14);
          uVar3 = *(uint *)(iVar2 + uVar4 * 8);
          if (uVar3 != 0x11) break;
          if (local_48 == (char *)0x0) {
            local_98 = local_40;
            iStack_94 = local_3c;
            local_78 = 1;
          }
LAB_003bfd76:
          uVar4 = uVar4 + 1;
          if (*(uint *)(iVar1 + 0x10) <= uVar4) goto LAB_003bfdda;
        }
        if (0x11 < uVar3) {
          if (uVar3 == 0x1b) {
            if ((*(int *)(iVar1 + 8) == 0x11) && (local_48 == (char *)0x3)) {
              *(char **)(param_11 + 0x20) = local_40;
            }
          }
          else if (uVar3 == 0x55) {
            if (local_48 == (char *)0x6 || local_48 == (char *)0x1) {
              local_80 = local_40;
              iStack_7c = local_3c;
              bVar5 = true;
            }
          }
          else if (uVar3 == 0x12) {
            if (local_48 == (char *)0x0) {
              local_90 = local_40;
              iStack_8c = local_3c;
              local_88 = (char *)0x1;
            }
            else if (local_48 == (char *)0x1) {
              local_74 = local_48;
              local_88 = local_48;
              local_90 = local_40;
              iStack_8c = local_3c;
            }
          }
          goto LAB_003bfd76;
        }
        if (uVar3 == 3) {
          if ((*(int *)(iVar1 + 8) == 0x11) && (local_48 == (char *)0x3)) {
            *(char **)(param_11 + 0x1c) = local_40;
          }
          goto LAB_003bfd76;
        }
        if (((uVar3 != 0x10) || (*(int *)(iVar1 + 8) != 0x11)) ||
           (local_48 != (char *)0x6 && local_48 != (char *)0x1)) goto LAB_003bfd76;
        uVar4 = uVar4 + 1;
        *(char **)(param_11 + 0x18) = local_40;
      } while (uVar4 < *(uint *)(iVar1 + 0x10));
LAB_003bfdda:
      if (*(int *)(iVar1 + 8) == 0x2e || *(int *)(iVar1 + 8) == 0x11) {
        if (bVar5) {
          if (iStack_7c != 0 || param_7 <= local_80) {
            (*param_9)(param_10,"ranges offset out of range",0);
            return 0;
          }
          local_44 = param_6;
          local_48 = ".debug_ranges";
          local_38 = param_8;
          local_2c = 0;
          local_34 = param_9;
          local_30 = param_10;
          local_40 = local_80 + param_6;
          local_3c = (int)param_7 - (int)local_80;
          lVar6 = CONCAT44(iStack_94,local_98);
          while( true ) {
            if (local_2c != 0) {
              return 0;
            }
            lVar7 = FUN_003bf810(&local_48,*(undefined4 *)(param_11 + 0x14));
            lVar8 = FUN_003bf810(&local_48,*(undefined4 *)(param_11 + 0x14));
            if (((int)((ulonglong)lVar7 >> 0x20) == 0 && (int)((ulonglong)lVar8 >> 0x20) == 0) &&
                ((int)lVar7 == 0 && (int)lVar8 == 0)) break;
            switch(*(undefined4 *)(param_11 + 0x14)) {
            case 1:
              bVar5 = lVar7 == 0xff;
              break;
            case 2:
              bVar5 = lVar7 == 0xffff;
              break;
            default:
              goto switchD_003bff84_caseD_3;
            case 4:
              bVar5 = lVar7 == 0xffffffff;
              break;
            case 8:
              bVar5 = lVar7 == -1;
            }
            if (bVar5) {
              lVar6 = lVar8;
            }
            else {
switchD_003bff84_caseD_3:
              iVar2 = FUN_003bf188(param_1,param_2,(int)(lVar7 + lVar6),
                                   (int)((ulonglong)(lVar7 + lVar6) >> 0x20),lVar8 + lVar6,param_11,
                                   uStack_4c,param_9,param_10,param_12);
              if (iVar2 == 0) {
                return 0;
              }
            }
          }
          if (local_2c != 0) {
            return 0;
          }
        }
        else {
          if ((local_78 & (uint)local_88) == 0) goto LAB_003bfe46;
          if (local_74 != (char *)0x0) {
            bVar5 = CARRY4((uint)local_98,(uint)local_90);
            local_90 = local_98 + (int)local_90;
            iStack_8c = iStack_94 + iStack_8c + (uint)bVar5;
          }
          local_38 = param_11;
          local_48 = local_98;
          local_44 = iStack_94;
          local_40 = local_90;
          local_3c = iStack_8c;
          iVar2 = FUN_003bf188(param_1,param_2,local_98,iStack_94,local_90,iStack_8c,param_11,
                               local_34,param_9,param_10,param_12);
          if (iVar2 == 0) {
            return 0;
          }
        }
        if (*(int *)(iVar1 + 8) == 0x11) {
          return 1;
        }
      }
    }
LAB_003bfe46:
    if ((*(int *)(iVar1 + 0xc) != 0) &&
       (iVar1 = FUN_003bfce0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12), iVar1 == 0)) {
      return 0;
    }
  } while( true );
}

