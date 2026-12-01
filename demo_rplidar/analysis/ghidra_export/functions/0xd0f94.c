
int * FUN_000d0f94(uint param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint *local_64;
  uint local_60;
  uint *local_5c;
  uint local_58;
  uint *local_54;
  uint local_50;
  uint *local_4c;
  uint local_48;
  uint *local_44;
  uint local_40;
  uint *local_3c;
  uint local_38;
  uint *local_34;
  uint local_30;
  uint *local_2c;
  
  if (param_3 < 1) {
    return (int *)((int *)0x0);
  }
  iVar10 = param_3 + -1 >> 1;
  local_74 = param_4 & 1;
  piVar2 = (int *)(param_2 + iVar10);
  piVar1 = (int *)(param_2 + param_3);
  if ((int)param_4 < 0) {
    local_74 = -local_74;
  }
  if (piVar2 != piVar1 && param_2 != piVar1) {
    local_64 = (uint *)(&local_74);
    local_68 = param_1;
    FUN_000d0bc4((int *)(param_2),(int *)(piVar2),(int *)(piVar1),(int)((0x1f - LZCOUNT(param_3 * 4 >> 2)) * 2),(int)(param_1),
                 (int *)((int *)local_64));
  }
  uVar11 = param_4 + 1;
  piVar1 = (int *)(operator_new(0x10));
  iVar6 = param_2[iVar10];
  piVar1[2] = 0;
  piVar1[3] = local_74;
  *piVar1 = iVar6;
  piVar1[1] = 0;
  if (iVar10 == 0) {
    piVar2 = (int *)((int *)0x0);
  }
  else {
    iVar6 = iVar10 + -1 >> 1;
    local_40 = uVar11 & 1;
    piVar3 = (int *)(param_2 + iVar6);
    if ((int)uVar11 < 0) {
      local_40 = -local_40;
    }
    if (piVar2 != piVar3 && param_2 != piVar2) {
      local_5c = (uint *)(&local_40);
      local_60 = param_1;
      FUN_000d0bc4((int *)(param_2),(int *)(piVar3),(int *)(piVar2),(int)((0x1f - LZCOUNT(iVar10 * 4 >> 2)) * 2),(int)(param_1),
                   (int *)((int *)local_5c));
    }
    uVar13 = param_4 + 2;
    piVar2 = (int *)(operator_new(0x10));
    iVar7 = param_2[iVar6];
    piVar2[2] = 0;
    *piVar2 = iVar7;
    piVar2[3] = local_40;
    piVar2[1] = 0;
    if (iVar6 == 0) {
      piVar3 = (int *)((int *)0x0);
    }
    else {
      iVar7 = iVar6 + -1 >> 1;
      local_38 = uVar13 & 1;
      if ((int)uVar13 < 0) {
        local_38 = -local_38;
      }
      piVar4 = (int *)(param_2 + iVar7);
      if (piVar3 != piVar4 && param_2 != piVar3) {
        local_54 = (uint *)(&local_38);
        local_58 = param_1;
        FUN_000d0bc4((int *)(param_2),(int *)(piVar4),(int *)(piVar3),(int)((0x1f - LZCOUNT(iVar6 * 4 >> 2)) * 2),(int)(param_1),
                     (int *)((int *)local_54));
      }
      uVar12 = param_4 + 3;
      piVar3 = (int *)(operator_new(0x10));
      piVar3[2] = 0;
      iVar8 = param_2[iVar7];
      piVar3[3] = local_38;
      piVar3[1] = 0;
      *piVar3 = iVar8;
      if (iVar7 == 0) {
        piVar4 = (int *)((int *)0x0);
      }
      else {
        iVar8 = iVar7 + -1 >> 1;
        local_30 = uVar12 & 1;
        if ((int)uVar12 < 0) {
          local_30 = -local_30;
        }
        if (piVar4 != param_2 + iVar8 && param_2 != piVar4) {
          local_4c = (uint *)(&local_30);
          local_50 = param_1;
          FUN_000d0bc4((int *)(param_2),(int *)(param_2 + iVar8),(int *)(piVar4),(int)((0x1f - LZCOUNT(iVar7 * 4 >> 2)) * 2),(int)(param_1),
                       (int *)((int *)local_4c));
        }
        piVar4 = (int *)(operator_new(0x10));
        iVar9 = param_2[iVar8];
        piVar4[2] = 0;
        *piVar4 = iVar9;
        piVar4[1] = 0;
        piVar4[3] = local_30;
        piVar5 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(param_2),(int)(iVar8),(uint)(param_4 + 4)));
        piVar4[1] = (int)piVar5;
        piVar5 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(param_2 + iVar8 + 1),(int)((iVar7 - iVar8) + -1),(uint)(param_4 + 4)));
        piVar4[2] = (int)piVar5;
      }
      piVar3[1] = (int)piVar4;
      piVar4 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(param_2 + iVar7 + 1),(int)((iVar6 - iVar7) + -1),(uint)(uVar12)));
      piVar3[2] = (int)piVar4;
    }
    iVar7 = (iVar10 - iVar6) + -1;
    piVar4 = (int *)(param_2 + iVar6 + 1);
    piVar2[1] = (int)piVar3;
    if (iVar7 < 1) {
      piVar3 = (int *)((int *)0x0);
    }
    else {
      local_30 = uVar13 & 1;
      iVar6 = ((iVar10 - iVar6) + -2) / 2;
      if ((int)uVar13 < 0) {
        local_30 = -local_30;
      }
      piVar3 = (int *)(piVar4 + iVar7);
      if (piVar4 + iVar6 != piVar3 && piVar4 != piVar3) {
        local_44 = (uint *)(&local_30);
        local_48 = param_1;
        FUN_000d0bc4((int *)(piVar4),(int *)(piVar4 + iVar6),(int *)(piVar3),(int)((0x1f - LZCOUNT(iVar7 * 4 >> 2)) * 2),(int)(param_1),
                     (int *)((int *)local_44));
      }
      piVar3 = (int *)(operator_new(0x10));
      piVar3[2] = 0;
      iVar8 = piVar4[iVar6];
      piVar3[1] = 0;
      piVar3[3] = local_30;
      *piVar3 = iVar8;
      piVar5 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(piVar4),(int)(iVar6),(uint)(param_4 + 3)));
      piVar3[1] = (int)piVar5;
      piVar4 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(piVar4 + iVar6 + 1),(int)((iVar7 - iVar6) + -1),(uint)(param_4 + 3)));
      piVar3[2] = (int)piVar4;
    }
    piVar2[2] = (int)piVar3;
  }
  iVar6 = (param_3 - iVar10) + -1;
  piVar3 = (int *)(param_2 + iVar10 + 1);
  piVar1[1] = (int)piVar2;
  if (iVar6 < 1) {
    piVar2 = (int *)((int *)0x0);
  }
  else {
    iVar10 = ((param_3 - iVar10) + -2) / 2;
    local_70 = uVar11 & 1;
    if ((int)uVar11 < 0) {
      local_70 = -local_70;
    }
    piVar2 = (int *)(piVar3 + iVar6);
    piVar4 = (int *)(piVar3 + iVar10);
    if (piVar4 != piVar2 && piVar3 != piVar2) {
      local_3c = (uint *)(&local_70);
      local_40 = param_1;
      FUN_000d0bc4((int *)(piVar3),(int *)(piVar4),(int *)(piVar2),(int)((0x1f - LZCOUNT(iVar6 * 4 >> 2)) * 2),(int)(param_1),(int *)((int *)local_3c)
                  );
    }
    uVar11 = param_4 + 2;
    piVar2 = (int *)(operator_new(0x10));
    piVar5 = (int *)((int *)0x0);
    iVar7 = piVar3[iVar10];
    piVar2[2] = 0;
    *piVar2 = iVar7;
    piVar2[3] = local_70;
    piVar2[1] = 0;
    if (0 < iVar10) {
      iVar7 = iVar10 + -1 >> 1;
      local_30 = uVar11 & 1;
      if ((int)uVar11 < 0) {
        local_30 = -local_30;
      }
      if (piVar4 != piVar3 + iVar7 && piVar3 != piVar4) {
        local_34 = (uint *)(&local_30);
        local_38 = param_1;
        FUN_000d0bc4((int *)(piVar3),(int *)(piVar3 + iVar7),(int *)(piVar4),(int)((0x1f - LZCOUNT(iVar10 * 4 >> 2)) * 2),(int)(param_1),
                     (int *)((int *)local_34));
      }
      piVar5 = (int *)(operator_new(0x10));
      iVar8 = piVar3[iVar7];
      piVar5[2] = 0;
      *piVar5 = iVar8;
      piVar5[1] = 0;
      piVar5[3] = local_30;
      piVar4 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(piVar3),(int)(iVar7),(uint)(param_4 + 3)));
      piVar5[1] = (int)piVar4;
      piVar4 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(piVar3 + iVar7 + 1),(int)((iVar10 - iVar7) + -1),(uint)(param_4 + 3)));
      piVar5[2] = (int)piVar4;
    }
    piVar2[1] = (int)piVar5;
    iVar7 = (iVar6 - iVar10) + -1;
    piVar3 = (int *)(piVar3 + iVar10 + 1);
    if (iVar7 < 1) {
      piVar4 = (int *)((int *)0x0);
    }
    else {
      local_6c = uVar11 & 1;
      if ((int)uVar11 < 0) {
        local_6c = -local_6c;
      }
      iVar10 = ((iVar6 - iVar10) + -2) / 2;
      piVar4 = (int *)(piVar3 + iVar7);
      if (piVar3 + iVar10 != piVar4 && piVar3 != piVar4) {
        local_2c = (uint *)(&local_6c);
        local_30 = param_1;
        FUN_000d0bc4((int *)(piVar3),(int *)(piVar3 + iVar10),(int *)(piVar4),(int)((0x1f - LZCOUNT(iVar7 * 4 >> 2)) * 2),(int)(param_1),
                     (int *)((int *)local_2c));
      }
      piVar4 = (int *)(operator_new(0x10));
      iVar6 = piVar3[iVar10];
      piVar4[2] = 0;
      *piVar4 = iVar6;
      piVar4[1] = 0;
      piVar4[3] = local_6c;
      piVar5 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(piVar3),(int)(iVar10),(uint)(param_4 + 3)));
      piVar4[1] = (int)piVar5;
      piVar3 = (int *)(FUN_000d0f94((uint)(param_1),(int *)(piVar3 + iVar10 + 1),(int)((iVar7 - iVar10) + -1),(uint)(param_4 + 3)));
      piVar4[2] = (int)piVar3;
    }
    piVar2[2] = (int)piVar4;
  }
  piVar1[2] = (int)piVar2;
  return (int *)(piVar1);
}

