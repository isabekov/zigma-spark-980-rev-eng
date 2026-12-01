
void FUN_000519e8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_80;
  float local_7c [2];
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if ((int)param_2[1] < 1) {
    return;
  }
  iVar3 = 0;
  fVar4 = 0.0;
  puVar2 = (undefined4 *)(param_2);
  do {
    fVar5 = BITCAST(float, puVar2[2]);
    fVar6 = BITCAST(float, puVar2[3]);
    iVar3 = iVar3 + 1;
    local_48 = 0xbfc90fdb;
    local_5c = fVar4;
    local_58 = fVar4;
    local_54 = fVar4;
    local_50 = fVar4;
    local_4c = fVar4;
    FUN_000517b8((float *)(&local_44),(float *)(&local_5c),(float *)(&local_50));
    sincosf(local_3c,local_7c,&local_80);
    local_74 = BITCAST(float, puVar2[4]);
    local_70 = puVar2[5];
    puVar2[2] = (fVar5 * local_80 - local_7c[0] * fVar6) + local_44;
    puVar2[3] = fVar6 * local_80 + fVar5 * local_7c[0] + local_40;
    local_48 = 0xbfc90fdb;
    local_6c = fVar4;
    local_5c = fVar4;
    local_58 = fVar4;
    local_54 = fVar4;
    local_50 = fVar4;
    local_4c = fVar4;
    FUN_000517b8((float *)(&local_44),(float *)(&local_5c),(float *)(&local_50));
    FUN_000517b8((float *)(&local_68),(float *)(&local_44),(float *)(&local_74));
    iVar1 = param_2[1];
    puVar2[4] = local_68;
    puVar2 = (undefined4 *)(puVar2 + 5);
    *puVar2 = local_64;
  } while (iVar3 < iVar1);
  return;
}

