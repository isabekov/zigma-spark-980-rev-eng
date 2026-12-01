
void FUN_000db894(float param_1,int param_2,int param_3,float *param_4,float *param_5,
                 undefined4 param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  fVar14 = *(float *)(param_3 + 0x10);
  fVar17 = *(float *)(param_3 + 8);
  fVar9 = *(float *)(param_3 + 0xc);
  fVar8 = *(float *)(param_3 + 0x14);
  iVar1 = *(int *)(param_2 + 4);
  fVar15 = *(float *)(iVar1 + -0x1c);
  fVar16 = *(float *)(iVar1 + -0x10);
  fVar7 = fVar14 - param_1;
  if (fVar17 - param_1 <= fVar14 - param_1) {
    fVar7 = fVar17 - param_1;
  }
  fVar6 = param_1 + fVar14;
  if (param_1 + fVar14 <= param_1 + fVar17) {
    fVar6 = param_1 + fVar17;
  }
  fVar5 = fVar8 - param_1;
  if (fVar9 - param_1 <= fVar8 - param_1) {
    fVar5 = fVar9 - param_1;
  }
  fVar4 = param_1 + fVar8;
  if (param_1 + fVar8 <= param_1 + fVar9) {
    fVar4 = param_1 + fVar9;
  }
  fVar12 = *(float *)(iVar1 + -0x14) - fVar15;
  fVar13 = *(float *)(iVar1 + -0x18) - fVar16;
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar10 = *param_5;
  fVar11 = param_5[1];
  switch(param_6) {
  case 0:
  case 2:
    fVar9 = (fVar8 + fVar9) * 0.5;
    fVar8 = fVar16;
    while (fVar14 = fVar13 + fVar8, fVar14 <= fVar9) {
      fVar8 = fVar14;
    }
    if (fVar9 < fVar8) {
      do {
        fVar8 = fVar8 - fVar13;
      } while (fVar9 < fVar8);
      fVar14 = fVar13 + fVar8;
    }
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    if (fVar14 < fVar4) {
      fVar4 = fVar14;
    }
    break;
  case 1:
  case 3:
    fVar9 = (fVar14 + fVar17) * 0.5;
    fVar8 = fVar15;
    while (fVar14 = fVar12 + fVar8, fVar14 <= fVar9) {
      fVar8 = fVar14;
    }
    if (fVar9 < fVar8) {
      do {
        fVar8 = fVar8 - fVar12;
      } while (fVar9 < fVar8);
      fVar14 = fVar12 + fVar8;
    }
    if (fVar7 < fVar8) {
      fVar7 = fVar8;
    }
    if (fVar14 < fVar6) {
      fVar6 = fVar14;
    }
  }
  if (fVar2 <= fVar10) {
    fVar8 = fVar2;
  }
  else {
    fVar8 = fVar10;
  }
  fVar9 = fVar10 + 0.0;
  if (fVar10 + 0.0 <= fVar2 + 0.0) {
    fVar9 = fVar2 + 0.0;
  }
  fVar14 = fVar3;
  if (fVar11 < fVar3) {
    fVar14 = fVar11;
  }
  fVar17 = fVar11 + 0.0;
  if (fVar11 + 0.0 <= fVar3 + 0.0) {
    fVar17 = fVar3 + 0.0;
  }
  switch(param_6) {
  case 0:
  case 2:
    fVar15 = (fVar11 + fVar3) * 0.5;
    while (fVar2 = fVar16 + fVar13, fVar2 <= fVar15) {
      fVar16 = fVar2;
    }
    if (fVar15 < fVar16) {
      do {
        fVar16 = fVar16 - fVar13;
      } while (fVar15 < fVar16);
      fVar2 = fVar16 + fVar13;
    }
    if (fVar14 < fVar16) {
      fVar14 = fVar16;
    }
    if (fVar2 < fVar17) {
      fVar17 = fVar2;
    }
    break;
  case 1:
  case 3:
    fVar16 = (fVar10 + fVar2) * 0.5;
    while (fVar2 = fVar15 + fVar12, fVar2 <= fVar16) {
      fVar15 = fVar2;
    }
    if (fVar16 < fVar15) {
      do {
        fVar15 = fVar15 - fVar12;
      } while (fVar16 < fVar15);
      fVar2 = fVar15 + fVar12;
    }
    if (fVar8 < fVar15) {
      fVar8 = fVar15;
    }
    if (fVar2 < fVar9) {
      fVar9 = fVar2;
    }
  }
  if (((((fVar8 < fVar7) || (fVar6 < fVar8)) || (fVar9 < fVar7)) ||
      ((fVar6 < fVar9 || (fVar17 < fVar5)))) ||
     ((fVar4 < fVar17 || ((fVar14 < fVar5 || (fVar4 < fVar14)))))) {
    local_40 = *param_4;
    local_3c = param_4[1];
    local_38 = *param_5;
    local_34 = param_5[1];
    local_30 = *(float *)(param_3 + 8);
    local_2c = *(undefined4 *)(param_3 + 0xc);
    local_28 = *(float *)(param_3 + 0x10);
    local_24 = *(undefined4 *)(param_3 + 0x14);
    FUN_000db740(param_1,(int)(param_2),(float *)(&local_40),(float *)(&local_38),(undefined4)(param_6));
    FUN_000db740(0.0,(int)(param_2),(float *)(&local_30),(float *)(&local_28),(undefined4)(param_6));
  }
  return;
}

