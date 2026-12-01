
undefined8
FUN_00127ff8(float param_1,char *param_2,float *param_3,float *param_4,float *param_5,float *param_6
            ,char *param_7,undefined1 *param_8)

{
  char *pcVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *extraout_r2;
  float *pfVar5;
  float *extraout_r2_00;
  int iVar6;
  char *pcVar7;
  float *pfVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_58;
  float local_54;
  char *local_50;
  float local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  
  *param_8 = 0;
  local_48 = (float *)((float *)0x0);
  local_44 = (float *)((float *)0x0);
  local_40 = (float *)((float *)0x0);
  pfVar5 = (float *)(param_4);
  do {
    pcVar1 = (char *)(param_2 + 0xc);
    pcVar7 = (char *)(*(char **)pcVar1);
    pfVar8 = (float *)(local_44);
    if (pcVar1 != pcVar7) {
      do {
        pcVar9 = (char *)(*(char **)(pcVar7 + 8));
        if (*pcVar9 == '\0') {
          fVar11 = FUN_0011a1b8((float *)(param_4),(float *)(param_5),(int)((int)pcVar9));
          pfVar5 = (float *)(extraout_r2);
          fVar10 = (*(float *)&UNK_00000004);
        }
        else {
          fVar17 = *param_4;
          fVar3 = param_4[1];
          fVar11 = *(float *)(pcVar9 + 0x18);
          fVar15 = *param_5 - fVar17;
          fVar10 = *(float *)(pcVar9 + 0x1c);
          fVar12 = param_5[1] - fVar3;
          if (fVar12 == 0.0 && fVar15 == 0.0) {
LAB_00128366:
            fVar13 = fVar11 - fVar17;
            fVar14 = fVar10 - fVar3;
          }
          else {
            fVar14 = fVar10 - fVar3;
            fVar13 = fVar11 - fVar17;
            fVar18 = (fVar12 * fVar14 + fVar15 * fVar13) / (fVar12 * fVar12 + fVar15 * fVar15);
            if (fVar18 <= 1.0) {
              if (0.0 < fVar18) {
                fVar17 = fVar17 + fVar15 * fVar18;
                fVar3 = fVar3 + fVar12 * fVar18;
                goto LAB_00128366;
              }
            }
            else {
              fVar13 = fVar11 - *param_5;
              fVar14 = fVar10 - param_5[1];
            }
          }
          fVar11 = fVar14 * fVar14 + fVar13 * fVar13;
          fVar10 = (*(float *)&UNK_00000004);
        }
        (*(float *)&UNK_00000004) = fVar10;
        if (fVar11 <= param_1) {
          local_4c = -fVar11;
          local_50 = (char *)(pcVar9);
          if (local_40 == pfVar8) {
            FUN_00122968((undefined4 *)(&local_48),(undefined4 *)(&local_50),(undefined4)(pfVar5),(undefined4)(local_40));
            fVar10 = local_44[-1];
          }
          else {
            if (pfVar8 != (float *)0x0) {
              *pfVar8 = BITCAST(float, pcVar9);
              pfVar8[1] = local_4c;
              fVar10 = local_4c;
            }
            local_44 = (float *)(pfVar8 + 2);
          }
          fVar11 = local_44[-2];
          iVar6 = (int)local_44 - (int)local_48 >> 3;
          iVar2 = iVar6 + -1;
          if (iVar2 < 1) {
LAB_00128344:
            pfVar5 = (float *)(local_48 + iVar2 * 2);
          }
          else {
            iVar6 = (iVar6 + -2) / 2;
            fVar17 = local_48[iVar6 * 2 + 1];
            if (fVar10 <= fVar17) goto LAB_00128344;
            while( true ) {
              fVar3 = local_48[iVar6 * 2];
              local_48[iVar2 * 2 + 1] = fVar17;
              pfVar5 = (float *)(local_48 + iVar6 * 2);
              local_48[iVar2 * 2] = fVar3;
              if (iVar6 < 1) break;
              iVar4 = iVar6 + -1 >> 1;
              fVar17 = local_48[iVar4 * 2 + 1];
              if (fVar10 <= fVar17) break;
              iVar2 = iVar6;
              iVar6 = iVar4;
            }
          }
          pfVar5[1] = fVar10;
          *pfVar5 = fVar11;
          pfVar5 = (float *)(local_48);
          pfVar8 = (float *)(local_44);
        }
        pcVar7 = (char *)(*(char **)pcVar7);
      } while (pcVar7 != pcVar1);
    }
    while( true ) {
      if (local_48 == pfVar8) {
        local_50 = (char *)((char *)0x0);
        local_4c = 0.0;
        goto LAB_00128376;
      }
      param_2 = (char *)(BITCAST(char *, *local_48));
      if (*param_2 == '\0') break;
      fVar11 = local_48[1];
      if (0xf < (int)pfVar8 - (int)local_48) {
        fVar10 = *local_48;
        local_4c = pfVar8[-1];
        local_50 = (char *)(BITCAST(char *, pfVar8[-2]));
        pfVar8[-1] = fVar11;
        pfVar8[-2] = fVar10;
        FUN_00122868((int)((int)local_48),(int)(0),(int)((int)(pfVar8 + -2) - (int)local_48 >> 3),(undefined4 *)(&local_50));
        pfVar8 = (float *)(local_44);
      }
      fVar10 = *param_3;
      local_44 = (float *)(pfVar8 + -2);
      fVar17 = param_3[1];
      local_58 = *(float *)(param_2 + 0x18);
      fVar3 = *param_4 - fVar10;
      local_54 = *(float *)(param_2 + 0x1c);
      fVar15 = param_4[1] - fVar17;
      if (fVar15 == 0.0 && fVar3 == 0.0) {
LAB_0012833a:
        fVar14 = local_58 - fVar10;
        fVar18 = local_54 - fVar17;
      }
      else {
        fVar18 = local_54 - fVar17;
        fVar14 = local_58 - fVar10;
        fVar12 = (fVar15 * fVar18 + fVar3 * fVar14) / (fVar15 * fVar15 + fVar3 * fVar3);
        if (fVar12 <= 1.0) {
          if (0.0 < fVar12) {
            fVar10 = fVar10 + fVar3 * fVar12;
            fVar17 = fVar17 + fVar15 * fVar12;
            goto LAB_0012833a;
          }
        }
        else {
          fVar14 = local_58 - *param_4;
          fVar18 = local_54 - param_4[1];
        }
      }
      fVar10 = *param_5;
      fVar17 = param_5[1];
      fVar3 = *param_6 - fVar10;
      fVar15 = param_6[1] - fVar17;
      if (fVar15 == 0.0 && fVar3 == 0.0) {
LAB_0012831e:
        fVar13 = local_58 - fVar10;
        fVar16 = local_54 - fVar17;
      }
      else {
        fVar16 = local_54 - fVar17;
        fVar13 = local_58 - fVar10;
        fVar12 = (fVar15 * fVar16 + fVar3 * fVar13) / (fVar15 * fVar15 + fVar3 * fVar3);
        if (fVar12 <= 1.0) {
          if (0.0 < fVar12) {
            fVar10 = fVar10 + fVar3 * fVar12;
            fVar17 = fVar17 + fVar15 * fVar12;
            goto LAB_0012831e;
          }
        }
        else {
          fVar13 = local_58 - *param_6;
          fVar16 = local_54 - param_6[1];
        }
      }
      fVar11 = -fVar11;
      pfVar8 = (float *)(local_44);
      if ((fVar11 < fVar18 * fVar18 + fVar14 * fVar14) &&
         (fVar11 < fVar16 * fVar16 + fVar13 * fVar13)) {
        iVar2 = FUN_00127b30((float *)(param_4),(float *)(&local_58),(char *)(param_7));
        if ((iVar2 != 0) && (iVar2 = FUN_00127b30((float *)(param_5),(float *)(&local_58),(char *)(param_7)), iVar2 != 0)) {
          *param_8 = 1;
          local_50 = (char *)(*(char **)(param_2 + 4));
          local_4c = *(float *)(param_2 + 8);
LAB_00128376:
          if (local_48 != (float *)0x0) {
            operator_delete(local_48);
          }
          return CONCAT44(local_4c,local_50);
        }
        pfVar8 = (float *)(local_44);
      }
    }
    pfVar5 = (float *)((float *)((int)pfVar8 - (int)local_48));
    if (0xf < (int)pfVar5) {
      fVar11 = *local_48;
      local_4c = pfVar8[-1];
      local_50 = (char *)(BITCAST(char *, pfVar8[-2]));
      pfVar8[-1] = local_48[1];
      pfVar8[-2] = fVar11;
      FUN_00122868((int)((int)local_48),(int)(0),(int)((int)(pfVar8 + -2) - (int)local_48 >> 3),(undefined4 *)(&local_50));
      pfVar5 = (float *)(extraout_r2_00);
      pfVar8 = (float *)(local_44);
    }
    local_44 = (float *)(pfVar8 + -2);
  } while( true );
}

