/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 2 and 0 */

char FUN_001e1cc8(float *param_1)

{
  char cVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = FUN_000a2ae0();
  if (((fVar2 / 1000.0) * 0.5 < param_1[4]) || ((fVar2 / 1000.0) * 1.5 < param_1[4])) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 != '\0') {
    uVar3 = FUN_001e005c((float *)(param_1),(float *)(param_1 + 5));
    param_1[5] = BITCAST(float, uVar3);
    param_1[6] = BITCAST(float, ((ulonglong)uVar3 >> 0x20));
    *param_1 = param_1[5];
    param_1[1] = param_1[6];
  }
  return cVar1;
}

