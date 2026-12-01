// rea decompile_all
// name: FUN_001d7e48
// address: 0x1d7e48
// body: available
// range: 0x1d7e48-0x1d8289 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d7e48(short *param_1,uint param_2)

{
  short *psVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float afStack_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  local_2c = 0;
  for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
    printf("line %d %d %d %d %d\r\n",(int)param_1[local_30 * 6],(int)param_1[local_30 * 6 + 1],
           (int)param_1[local_30 * 6 + 2],(int)param_1[local_30 * 6 + 3],
           *(int *)(param_1 + local_30 * 6 + 4));
  }
  local_34 = 0x24;
  do {
    if (0xd7 < local_34) {
LAB_001d7f1c:
      local_48 = FUN_001d76ec(((int)param_1[0xc] + (int)*param_1) / 2);
      local_44 = FUN_001d76ec(((int)param_1[0xd] + (int)param_1[1]) / 2);
      if (0 < local_2c) {
        local_38 = (float)FUN_001d76a0();
        for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
          uVar4 = FUN_001d76ec((int)param_1[local_3c * 6]);
          uVar5 = FUN_001d76ec((int)param_1[local_3c * 6 + 1]);
          uVar6 = FUN_001d76ec((int)param_1[local_3c * 6 + 2]);
          uVar7 = FUN_001d76ec((int)param_1[local_3c * 6 + 3]);
          fVar8 = (float)FUN_001d7884(uVar4,uVar5,uVar6,uVar7,local_48,local_44);
          afStack_58[local_3c] = fVar8;
          if (afStack_58[local_3c] < local_38) {
            local_38 = afStack_58[local_3c];
          }
        }
        for (local_40 = 0; local_40 < 4; local_40 = local_40 + 1) {
          (&DAT_004d28f4)[(local_2c + 0x144) * 8] = (char)local_2c;
          psVar1 = param_1 + local_40 * 6;
          iVar2 = local_2c * 0xc;
          uVar4 = *(undefined4 *)(psVar1 + 2);
          uVar5 = *(undefined4 *)(psVar1 + 4);
          *(undefined4 *)(&DAT_004d28f4 + iVar2) = *(undefined4 *)psVar1;
          *(undefined4 *)(&DAT_004d28f8 + iVar2) = uVar4;
          *(undefined4 *)(&DAT_004d28fc + iVar2) = uVar5;
          fVar8 = (float)FUN_001d777c(param_1 + local_40 * 6,&local_48);
          iVar2 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar2] = (&DAT_004d28f5)[iVar2] & 0xfb | (0.0 < fVar8) << 2;
          iVar2 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar2] = (&DAT_004d28f5)[iVar2] & 0xf7;
          iVar2 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar2] = (&DAT_004d28f5)[iVar2] & 0xfd | (byte)((param_2 & 1) << 1);
          iVar2 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar2] = (&DAT_004d28f5)[iVar2] | 1;
          if (param_2 == 0) {
            fVar8 = local_38;
          }
          else {
            fVar8 = afStack_58[local_40];
          }
          *(float *)(&DAT_004d28f8 + (local_2c + 0x144) * 8) = fVar8;
          if (param_2 == 0) {
            puVar3 = &DAT_003e41ac;
          }
          else {
            puVar3 = &UNK_003e41b4;
          }
          FUN_001d75f0("vw:%s[%d]=(%d,%d)(%d,%d),forbidden_type=%d,relation=%d,dist=%f\n",puVar3,
                       local_2c,(int)*(short *)(&DAT_004d28f4 + local_2c * 0xc),
                       (int)*(short *)(&DAT_004d28f6 + local_2c * 0xc),
                       (int)*(short *)(&DAT_004d28f8 + local_2c * 0xc),
                       (int)*(short *)(&DAT_004d28fa + local_2c * 0xc),
                       *(undefined4 *)(&DAT_004d28fc + local_2c * 0xc),
                       ((byte)(&DAT_004d28f5)[(local_2c + 0x144) * 8] & 7) >> 2);
          local_2c = local_2c + 1;
        }
        DAT_004d39d4 = DAT_004d39d4 + 4;
      }
      return;
    }
    if (((&DAT_004d28f5)[(local_34 + 0x144) * 8] & 1) == 0) {
      local_2c = local_34;
      goto LAB_001d7f1c;
    }
    local_34 = local_34 + 1;
  } while( true );
}

