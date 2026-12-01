
char FUN_001e2b9c(undefined4 *param_1)

{
  char cVar1;
  float fVar2;
  float local_24;
  undefined4 uStack_20;
  float local_18;
  float local_14;
  undefined4 local_10;
  
  if ((*(char *)&DAT_004d416c) != '\0') {
    local_18 = cosf(DAT_004d417c);
    local_18 = local_18 * DAT_004d4180;
    fVar2 = sinf(DAT_004d417c);
    local_14 = fVar2 * DAT_004d4180 - DAT_004d4180;
    local_10 = 0;
    FUN_001fba14((float *)((float *)&DAT_004d4170),(float *)(&local_18),(float *)(&local_24));
    *param_1 = local_24;
    param_1[1] = uStack_20;
  }
  cVar1 = (*(char *)&DAT_004d416c);
  (*(char *)&DAT_004d416c) = 0;
  return cVar1;
}

