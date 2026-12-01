// rea decompile_all
// name: FUN_0025b9ac
// address: 0x25b9ac
// body: available
// range: 0x25b9ac-0x25ba33 inclusive
// range: 0x25ba88-0x25bc15 inclusive
// range: 0x25bc3a-0x25bd3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025b9ac(int param_1,byte *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined *local_48;
  char *local_44;
  char *local_3c;
  undefined4 local_38 [2];
  undefined4 local_30;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0025b538();
  }
  uVar7 = (uint)*param_2;
  bVar17 = uVar7 != 0x3e;
  if (bVar17) {
    piVar14 = *(int **)(param_3 + 0x60);
    piVar15 = (int *)*piVar14;
  }
  else {
    piVar14 = (int *)0x0;
    uVar7 = *(uint *)(param_1 + 0xc);
    piVar15 = (int *)(uVar7 - 0x10);
    *(int **)(param_1 + 0xc) = piVar15;
  }
  if (!bVar17) {
    uVar7 = (uint)param_2[1];
    param_2 = param_2 + 1;
  }
  if ((piVar15[2] & 0x1fU) == 6) {
    iVar13 = *piVar15;
  }
  else {
    iVar13 = 0;
  }
  if (uVar7 == 0) {
    uVar16 = 1;
  }
  else {
    uVar16 = 1;
    local_44 = "metamethod";
    local_3c = "for iterator";
    local_48 = &DAT_003ed0bc;
    pbVar12 = param_2;
    do {
      switch(uVar7) {
      default:
        bVar6 = pbVar12[1];
        uVar16 = 0;
        break;
      case 0x53:
        if ((iVar13 == 0) || (*(char *)(iVar13 + 4) == '&')) {
          *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
          *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
          *(undefined **)(param_3 + 0x10) = &DAT_003ed0bc;
          *(undefined **)(param_3 + 0xc) = &DAT_003ed0e8;
          puVar3 = local_48;
        }
        else {
          iVar4 = *(int *)(iVar13 + 0xc);
          if (*(int *)(iVar4 + 0x48) == 0) {
            puVar3 = &DAT_003ed0ac;
          }
          else {
            puVar3 = (undefined *)(*(int *)(iVar4 + 0x48) + 0x10);
          }
          iVar5 = *(int *)(iVar4 + 0x24);
          uVar2 = *(undefined4 *)(iVar4 + 0x28);
          *(undefined **)(param_3 + 0x10) = puVar3;
          *(int *)(param_3 + 0x18) = iVar5;
          *(undefined4 *)(param_3 + 0x1c) = uVar2;
          if (iVar5 == 0) {
            puVar8 = &DAT_003ed0b0;
          }
          else {
            puVar8 = &DAT_003ed0b8;
          }
          *(undefined **)(param_3 + 0xc) = puVar8;
        }
        FUN_0025eee0(param_3 + 0x24,puVar3,0x3c);
      case 0x4c:
      case 0x66:
switchD_0025ba30_caseD_4c:
        bVar6 = pbVar12[1];
        break;
      case 0x6c:
        if ((piVar14 == (int *)0x0) || (-1 < (int)((uint)*(ushort *)((int)piVar14 + 0x22) << 0x1e)))
        {
LAB_0025bc4a:
          uVar2 = 0xffffffff;
        }
        else {
          iVar4 = *(int *)(*(int *)(*(int *)*piVar14 + 0xc) + 0x38);
          if (iVar4 == 0) goto LAB_0025bc4a;
          uVar2 = *(undefined4 *)
                   (iVar4 + ((piVar14[5] - *(int *)(*(int *)(*(int *)*piVar14 + 0xc) + 0x30) >> 2) +
                            -1) * 4);
        }
        *(undefined4 *)(param_3 + 0x14) = uVar2;
        bVar6 = pbVar12[1];
        break;
      case 0x6e:
        if (piVar14 == (int *)0x0) goto switchD_0025bc12_caseD_9;
        if ((int)((uint)*(ushort *)((int)piVar14 + 0x22) << 0x17) < 0) {
          *(undefined **)(param_3 + 4) = &DAT_003ed0ec;
          pcVar1 = "metamethod";
          goto LAB_0025bc76;
        }
        if ((int)((uint)*(ushort *)((int)piVar14 + 0x22) << 0x1a) < 0)
        goto switchD_0025bc12_caseD_9;
        puVar10 = (undefined4 *)piVar14[2];
        if (-1 < (int)((uint)*(ushort *)((int)puVar10 + 0x22) << 0x1e))
        goto switchD_0025bc12_caseD_9;
        if ((int)((uint)*(ushort *)((int)puVar10 + 0x22) << 0x1d) < 0) {
          *(char **)(param_3 + 4) = "?";
          pcVar1 = "hook";
          goto LAB_0025bc76;
        }
        iVar5 = *(int *)(*(int *)(*(int *)*puVar10 + 0xc) + 0x30);
        iVar4 = (puVar10[5] - iVar5 >> 2) + -1;
        uVar7 = *(uint *)(iVar5 + iVar4 * 4);
        uVar11 = uVar7 & 0x3f;
        switch(uVar11) {
        case 6:
        case 7:
        case 0xc:
          iVar4 = 0;
          break;
        case 8:
        case 10:
          iVar4 = 1;
          break;
        default:
          goto switchD_0025bc12_caseD_9;
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
          iVar4 = uVar11 - 7;
          break;
        case 0x19:
          iVar4 = 0x12;
          break;
        case 0x1a:
          iVar4 = 0x13;
          break;
        case 0x1c:
          iVar4 = 4;
          break;
        case 0x1d:
          iVar4 = 0x16;
          break;
        case 0x1f:
          iVar4 = 5;
          break;
        case 0x20:
          iVar4 = 0x14;
          break;
        case 0x21:
          iVar4 = 0x15;
          break;
        case 0x24:
        case 0x25:
          iVar4 = FUN_0025b54c(*(int *)(*(int *)*puVar10 + 0xc),iVar4,(uVar7 & 0x3fff) >> 6,
                               param_3 + 4);
          *(int *)(param_3 + 8) = iVar4;
          if (iVar4 != 0) goto switchD_0025ba30_caseD_4c;
          goto switchD_0025bc12_caseD_9;
        case 0x29:
          *(char **)(param_3 + 4) = "for iterator";
          pcVar1 = local_3c;
          goto LAB_0025bc76;
        }
        *(int *)(param_3 + 4) = *(int *)(*(int *)(param_1 + 0x10) + (iVar4 + 0x22) * 4) + 0x10;
        pcVar1 = local_44;
LAB_0025bc76:
        *(char **)(param_3 + 8) = pcVar1;
        bVar6 = pbVar12[1];
        break;
      case 0x74:
        bVar6 = 0;
        if (piVar14 != (int *)0x0) {
          bVar6 = *(byte *)((int)piVar14 + 0x22) & 0x20;
        }
        *(byte *)(param_3 + 0x23) = bVar6;
        bVar6 = pbVar12[1];
        break;
      case 0x75:
        if (iVar13 == 0) {
          *(undefined1 *)(param_3 + 0x20) = 0;
        }
        else {
          *(undefined1 *)(param_3 + 0x20) = *(undefined1 *)(iVar13 + 6);
          if (*(char *)(iVar13 + 4) != '&') {
            iVar4 = *(int *)(iVar13 + 0xc);
            *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar4 + 7);
            *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar4 + 6);
            bVar6 = pbVar12[1];
            break;
          }
        }
        *(undefined1 *)(param_3 + 0x22) = 1;
        *(undefined1 *)(param_3 + 0x21) = 0;
        bVar6 = pbVar12[1];
      }
joined_r0x0025bcca:
      uVar7 = (uint)bVar6;
      pbVar12 = pbVar12 + 1;
    } while (uVar7 != 0);
  }
  pcVar1 = strchr((char *)param_2,0x66);
  if (pcVar1 != (char *)0x0) {
    piVar14 = *(int **)(param_1 + 0xc);
    iVar4 = piVar15[1];
    iVar5 = piVar15[2];
    iVar9 = piVar15[3];
    *piVar14 = *piVar15;
    piVar14[1] = iVar4;
    piVar14[2] = iVar5;
    piVar14[3] = iVar9;
    *(int **)(param_1 + 0xc) = piVar14 + 4;
  }
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0025b538(param_1);
  }
  pcVar1 = strchr((char *)param_2,0x4c);
  if (pcVar1 != (char *)0x0) {
    if ((iVar13 == 0) || (*(char *)(iVar13 + 4) == '&')) {
      iVar13 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar13 + 8) = 0;
      *(int *)(param_1 + 0xc) = iVar13 + 0x10;
      return uVar16;
    }
    iVar4 = *(int *)(*(int *)(iVar13 + 0xc) + 0x38);
    uVar2 = FUN_002619a4(param_1);
    puVar10 = *(undefined4 **)(param_1 + 0xc);
    *puVar10 = uVar2;
    puVar10[2] = 0x45;
    *(undefined4 **)(param_1 + 0xc) = puVar10 + 4;
    local_38[0] = 1;
    local_30 = 1;
    if (0 < *(int *)(*(int *)(iVar13 + 0xc) + 0x18)) {
      piVar15 = (int *)(iVar4 + -4);
      iVar4 = 0;
      do {
        piVar15 = piVar15 + 1;
        iVar4 = iVar4 + 1;
        FUN_00261b80(param_1,uVar2,*piVar15,*piVar15 >> 0x1f,local_38);
      } while (iVar4 < *(int *)(*(int *)(iVar13 + 0xc) + 0x18));
    }
  }
  return uVar16;
switchD_0025bc12_caseD_9:
  *(undefined4 *)(param_3 + 4) = 0;
  *(char **)(param_3 + 8) = "";
  bVar6 = pbVar12[1];
  goto joined_r0x0025bcca;
}

