
undefined4 FUN_001dd980(undefined4 *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 local_c;
  
  pfVar1 = (float *)((float *)FUN_001dd0e4());
  fVar2 = *pfVar1;
  fVar4 = pfVar1[1];
  iVar3 = FUN_001dd5c4(0.0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    if ((fVar4 < DAT_004d3b54) || ((*(float *)&DAT_004d3b50) < fVar2)) {
      if (((*(float *)&DAT_004d3b50) < fVar2) || (DAT_004d3b5c < fVar4)) {
        if ((DAT_004d3b5c < fVar4) || (fVar2 < (*(float *)&DAT_004d3b58))) {
          if ((fVar2 < (*(float *)&DAT_004d3b58)) || (fVar4 < DAT_004d3b54)) {
            if ((*(float *)&DAT_004d3b50) < fVar2) {
              if (DAT_004d3b5c < fVar4) {
                if (fVar2 < (*(float *)&DAT_004d3b58)) {
                  local_c = 2;
                }
                else {
                  local_c = 1;
                }
              }
              else {
                local_c = 0;
              }
            }
            else {
              local_c = 0xffffffff;
            }
          }
          else {
            local_c = 2;
          }
        }
        else {
          local_c = 1;
        }
      }
      else {
        local_c = 0;
      }
    }
    else {
      local_c = 0xffffffff;
    }
    *param_1 = local_c;
    uVar5 = 1;
  }
  return uVar5;
}

