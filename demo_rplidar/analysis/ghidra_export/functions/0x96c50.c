
void FUN_00096c50(int param_1,int param_2,int param_3,uint param_4,uint param_5,char param_6,
                 char param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  
  local_34 = (uint *)((uint *)((param_5 | param_4) >> 0x1f));
  if (param_3 <= (int)param_5) {
    local_34 = (uint *)((uint *)0x1);
  }
  if (param_2 <= (int)param_4) {
    local_34 = (uint *)((uint *)0x1);
  }
  if (param_6 == param_7) {
    local_34 = (uint *)((uint *)0x1);
  }
  if (local_34 == (uint *)0x0) {
    local_48 = param_5;
    local_4c = param_4;
    local_30 = (uint *)(local_34);
    local_2c = (uint *)(local_34);
    FUN_0004f1b8((int *)((int *)&local_34),(undefined4 *)(&local_4c));
    if (local_30 == local_2c) {
      FUN_0004f1b8((int *)((int *)&local_34),(undefined4 *)(&local_48));
    }
    else {
      if (local_30 != (uint *)0x0) {
        *local_30 = local_48;
      }
      local_30 = (uint *)(local_30 + 1);
    }
    puVar5 = (uint *)(local_34);
LAB_00096cc0:
    puVar4 = (uint *)(local_30);
    if (7 < (uint)((int)local_30 - (int)puVar5)) {
      while( true ) {
        uVar15 = local_30[-1];
        local_30 = (uint *)(local_30 + -2);
        uVar11 = *local_30;
        if ((-1 < (int)uVar11) && (*(char *)(param_1 + uVar11 + uVar15 * param_2) == param_6)) {
          uVar11 = uVar11 - 1;
          pcVar14 = (char *)((char *)(uVar15 * param_2 + uVar11 + param_1));
          while ((uVar11 != 0xffffffff && (param_6 == *pcVar14))) {
            uVar11 = uVar11 - 1;
            pcVar14 = (char *)(pcVar14 + -1);
          }
        }
        uVar10 = uVar11 + 1;
        if (param_2 <= (int)uVar10) break;
        iVar13 = uVar10 + uVar15 * param_2;
        if (*(char *)(param_1 + iVar13) != param_6) break;
        uVar8 = uVar15 - 1;
        uVar6 = uVar15 + 1;
        iVar9 = uVar8 * param_2 + param_1;
        bVar2 = false;
        pcVar14 = (char *)((char *)(iVar13 + param_1 + -1));
        bVar3 = false;
        puVar7 = (uint *)(local_30);
        pcVar12 = (char *)((char *)(uVar11 + 2 + uVar15 * param_2 + param_1));
        puVar4 = (uint *)(local_30);
        do {
          local_30 = (uint *)(puVar4);
          pcVar14 = (char *)(pcVar14 + 1);
          *pcVar14 = param_7;
          if (bVar3) {
            if (0 < (int)uVar15) {
              bVar3 = *(char *)(iVar9 + uVar10) == param_6;
            }
            if (!bVar2) goto LAB_00096d5a;
LAB_00096da8:
            puVar5 = (uint *)(local_34);
            puVar4 = (uint *)(local_30);
            if ((int)uVar15 < param_3 + -1) {
              bVar2 = *(char *)(param_1 + param_2 * uVar6 + uVar10) == param_6;
            }
          }
          else {
            if ((0 < (int)uVar15) && (*(char *)(iVar9 + uVar10) == param_6)) {
              local_44 = uVar10;
              local_40 = uVar8;
              if (local_2c == puVar7) {
                FUN_0004f1b8((int *)((int *)&local_34),(undefined4 *)(&local_44));
                if (local_30 == local_2c) goto LAB_00096e3e;
              }
              else {
                if (puVar7 != (uint *)0x0) {
                  *puVar7 = uVar10;
                }
                local_30 = (uint *)(puVar7 + 1);
                if (local_30 == local_2c) {
LAB_00096e3e:
                  FUN_0004f1b8((int *)((int *)&local_34),(undefined4 *)(&local_40));
                  bVar3 = true;
                  puVar7 = (uint *)(local_30);
                  goto LAB_00096d52;
                }
              }
              if (local_30 != (uint *)0x0) {
                *local_30 = local_40;
              }
              local_30 = (uint *)(local_30 + 1);
              bVar3 = true;
              puVar7 = (uint *)(local_30);
            }
LAB_00096d52:
            if (bVar2) goto LAB_00096da8;
LAB_00096d5a:
            puVar5 = (uint *)(local_34);
            puVar4 = (uint *)(local_30);
            if (((int)uVar15 < param_3 + -1) &&
               (*(char *)(param_1 + param_2 * uVar6 + uVar10) == param_6)) {
              local_3c = uVar10;
              local_38 = uVar6;
              if (local_2c == puVar7) {
                FUN_0004f1b8((int *)((int *)&local_34),(undefined4 *)(&local_3c));
              }
              else {
                if (puVar7 != (uint *)0x0) {
                  *puVar7 = uVar10;
                }
                local_30 = (uint *)(puVar7 + 1);
              }
              if (local_30 == local_2c) {
                FUN_0004f1b8((int *)((int *)&local_34),(undefined4 *)(&local_38));
                bVar2 = true;
                puVar7 = (uint *)(local_30);
                puVar5 = (uint *)(local_34);
                puVar4 = (uint *)(local_30);
              }
              else {
                if (local_30 != (uint *)0x0) {
                  *local_30 = local_38;
                }
                bVar2 = true;
                puVar7 = (uint *)(local_30 + 1);
                puVar5 = (uint *)(local_34);
                puVar4 = (uint *)(local_30 + 1);
              }
            }
          }
          local_30 = (uint *)(puVar7);
          local_34 = (uint *)(puVar5);
          if (param_2 == uVar10 + 1) break;
          uVar10 = uVar10 + 1;
          cVar1 = *pcVar12;
          puVar7 = (uint *)(local_30);
          pcVar12 = (char *)(pcVar12 + 1);
        } while (param_6 == cVar1);
        if ((uint)((int)local_30 - (int)puVar5) < 8) goto LAB_00096dd2;
      }
      goto LAB_00096cc0;
    }
LAB_00096dd2:
    local_30 = (uint *)(puVar4);
    if (puVar5 != (uint *)0x0) {
      operator_delete(puVar5);
    }
  }
  return;
}

