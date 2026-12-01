// rea decompile_all
// name: FUN_0026c714
// address: 0x26c714
// body: available
// range: 0x26c714-0x26c89b inclusive
// range: 0x26c8d4-0x26c999 inclusive
// range: 0x26c9a4-0x26cc27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026c714(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;
  ushort **ppuVar5;
  size_t sVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  lconv *plVar11;
  undefined1 *puVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  longlong lVar19;
  char *local_1084;
  char *local_1080;
  int iStack_1074;
  int local_1070;
  size_t local_106c [3];
  char cStack_1060;
  undefined1 uStack_105f;
  byte local_105e [30];
  int local_1040;
  uint local_103c;
  uint local_1038;
  
  iVar1 = FUN_0025a3c0();
  pbVar2 = (byte *)FUN_00265be8(param_1,1,&iStack_1074);
  pbVar18 = pbVar2 + iStack_1074;
  FUN_00265774(param_1,&local_1040);
  if (pbVar2 < pbVar18) {
    iVar17 = 1;
    local_1084 = "\\%03d";
    local_1080 = "\\%d";
LAB_0026c792:
    do {
      if (*pbVar2 == 0x25) {
        if (pbVar2[1] == 0x25) {
          if (local_103c <= local_1038) {
            FUN_002655cc(&local_1040,1);
          }
          uVar13 = local_1038 + 1;
          pbVar15 = pbVar2 + 2;
          *(byte *)(local_1040 + local_1038) = pbVar2[1];
          pbVar2 = pbVar15;
          local_1038 = uVar13;
          if (pbVar18 <= pbVar15) break;
          goto LAB_0026c792;
        }
        pcVar3 = (char *)FUN_002655cc(&local_1040,0x1ac);
        iVar17 = iVar17 + 1;
        if (iVar1 < iVar17) {
          FUN_002650a4(param_1,iVar17,"no value");
        }
        uVar13 = (uint)pbVar2[1];
        pbVar16 = pbVar2 + 1;
        pbVar15 = pbVar16;
        if (uVar13 != 0) {
          do {
            pcVar4 = strchr("-+ #0",uVar13);
            if (pcVar4 == (char *)0x0) break;
            pbVar15 = pbVar15 + 1;
            uVar13 = (uint)*pbVar15;
          } while (uVar13 != 0);
          if (5 < (uint)((int)pbVar15 - (int)pbVar16)) {
            FUN_0026506c(param_1,"invalid format (repeated flags)");
          }
        }
        ppuVar5 = __ctype_b_loc();
        uVar13 = (uint)*pbVar15;
        puVar14 = *ppuVar5;
        if ((int)((uint)puVar14[uVar13] << 0x14) < 0) {
          uVar13 = (uint)pbVar15[1];
          if ((int)((uint)puVar14[uVar13] << 0x14) < 0) {
            uVar13 = (uint)pbVar15[2];
            pbVar15 = pbVar15 + 2;
          }
          else {
            pbVar15 = pbVar15 + 1;
          }
        }
        if (uVar13 == 0x2e) {
          if ((int)((uint)puVar14[pbVar15[1]] << 0x14) < 0) {
            pbVar2 = pbVar15 + 2;
            if ((int)((uint)puVar14[pbVar15[2]] << 0x14) < 0) {
              uVar13 = (uint)pbVar15[3];
              pbVar15 = pbVar15 + 3;
              goto LAB_0026c84a;
            }
          }
          else {
            pbVar2 = pbVar15 + 1;
          }
        }
        else {
LAB_0026c84a:
          pbVar2 = pbVar15;
          if ((int)((uint)puVar14[uVar13] << 0x14) < 0) {
            FUN_0026506c(param_1,"invalid format (width or precision too long)");
          }
        }
        cStack_1060 = '%';
        memcpy(&uStack_105f,pbVar16,(size_t)(pbVar2 + (1 - (int)pbVar16)));
        pbVar2[(int)(local_105e + -(int)pbVar16)] = 0;
        switch(*pbVar2) {
        case 0x41:
        case 0x61:
          FUN_0026c6e4(&cStack_1060,"");
          FUN_00265c9c(param_1,iVar17);
          iVar8 = snprintf(pcVar3,0x1ac,&cStack_1060);
          break;
        default:
          uVar9 = FUN_0026506c(param_1,"invalid option \'%%%c\' to \'format\'");
          return uVar9;
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x66:
        case 0x67:
          FUN_00265c9c(param_1,iVar17);
          FUN_0026c6e4(&cStack_1060,"");
          iVar8 = snprintf(pcVar3,0x1ac,&cStack_1060);
          break;
        case 0x58:
        case 100:
        case 0x69:
        case 0x6f:
        case 0x75:
        case 0x78:
          FUN_00265cfc(param_1,iVar17);
          FUN_0026c6e4(&cStack_1060,"ll");
          iVar8 = snprintf(pcVar3,0x1ac,&cStack_1060);
          break;
        case 99:
          uVar9 = FUN_00265cfc(param_1,iVar17);
          iVar8 = snprintf(pcVar3,0x1ac,&cStack_1060,uVar9);
          break;
        case 0x71:
          uVar9 = FUN_0025a4b0(param_1,iVar17);
          switch(uVar9) {
          case 0:
          case 1:
            FUN_00265df4(param_1,iVar17,0);
            FUN_00265718(&local_1040);
            iVar8 = 0;
            break;
          default:
            FUN_002650a4(param_1,iVar17,"value has no literal form");
            iVar8 = 0;
            break;
          case 3:
            pcVar3 = (char *)FUN_002655cc(&local_1040,0x1ac);
            iVar8 = FUN_0025a4f8(param_1,iVar17);
            if (iVar8 == 0) {
              FUN_0025a654(param_1,iVar17,0);
              sVar6 = snprintf(pcVar3,0x1ac,"%a");
              pvVar10 = memchr(pcVar3,0x2e,sVar6);
              if (pvVar10 == (void *)0x0) {
                plVar11 = localeconv();
                puVar12 = memchr(pcVar3,(uint)(byte)*plVar11->decimal_point,sVar6);
                if (puVar12 != (undefined1 *)0x0) {
                  *puVar12 = 0x2e;
                }
              }
            }
            else {
              lVar19 = FUN_0025a690(param_1,iVar17,0);
              if (lVar19 == -0x8000000000000000) {
                pcVar4 = "0x%llx";
              }
              else {
                pcVar4 = "%lld";
              }
              sVar6 = snprintf(pcVar3,0x1ac,pcVar4);
            }
            iVar8 = 0;
            local_1038 = local_1038 + sVar6;
            break;
          case 4:
            pbVar15 = (byte *)FUN_0025a6e4(param_1,iVar17,&local_1070);
            iVar8 = local_1070;
            if (local_103c <= local_1038) {
              FUN_002655cc(&local_1040,1);
            }
            uVar13 = local_1038 + 1;
            *(undefined1 *)(local_1040 + local_1038) = 0x22;
            local_1038 = uVar13;
            if (iVar8 != 0) {
              pbVar16 = pbVar15 + iVar8;
              do {
                uVar13 = (uint)*pbVar15;
                if (uVar13 == 10 || (uVar13 == 0x5c || uVar13 == 0x22)) {
                  if (local_103c <= local_1038) {
                    FUN_002655cc(&local_1040,1);
                  }
                  uVar13 = local_1038 + 1;
                  *(undefined1 *)(local_1040 + local_1038) = 0x5c;
                  local_1038 = uVar13;
                  if (local_103c <= uVar13) {
LAB_0026cb92:
                    FUN_002655cc(&local_1040,1);
                  }
LAB_0026cafa:
                  *(byte *)(local_1040 + local_1038) = *pbVar15;
                  local_1038 = local_1038 + 1;
                }
                else {
                  if (-1 < (int)((uint)(*ppuVar5)[uVar13] << 0x1e)) {
                    if (local_103c <= local_1038) goto LAB_0026cb92;
                    goto LAB_0026cafa;
                  }
                  if ((int)((uint)(*ppuVar5)[pbVar15[1]] << 0x14) < 0) {
                    pcVar3 = local_1084;
                  }
                  else {
                    pcVar3 = local_1080;
                  }
                  snprintf((char *)local_106c,10,pcVar3);
                  FUN_002656ac(&local_1040,local_106c);
                }
                pbVar15 = pbVar15 + 1;
              } while (pbVar16 != pbVar15);
            }
            uVar13 = local_1038;
            if (local_103c <= local_1038) {
              FUN_002655cc(&local_1040,1);
              uVar13 = local_1038;
            }
            local_1038 = uVar13 + 1;
            iVar8 = 0;
            *(undefined1 *)(local_1040 + uVar13) = 0x22;
          }
          break;
        case 0x73:
          pcVar4 = (char *)FUN_00265df4(param_1,iVar17,local_106c);
          if (local_105e[0] != 0) {
            sVar6 = strlen(pcVar4);
            if (sVar6 != local_106c[0]) {
              FUN_002650a4(param_1,iVar17,"string contains zeros");
            }
            pcVar7 = strchr(&cStack_1060,0x2e);
            if ((pcVar7 != (char *)0x0) || (local_106c[0] < 100)) {
              iVar8 = snprintf(pcVar3,0x1ac,&cStack_1060,pcVar4);
              FUN_0025a3d0(param_1,0xfffffffe);
              break;
            }
          }
          FUN_00265718(&local_1040);
          iVar8 = 0;
        }
        local_1038 = iVar8 + local_1038;
      }
      else {
        if (local_103c <= local_1038) {
          FUN_002655cc(&local_1040,1);
        }
        *(byte *)(local_1040 + local_1038) = *pbVar2;
        local_1038 = local_1038 + 1;
      }
      pbVar2 = pbVar2 + 1;
    } while (pbVar2 < pbVar18);
  }
  FUN_002656c8(&local_1040);
  return 1;
}

