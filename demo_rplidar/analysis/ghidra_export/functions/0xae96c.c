
/* WARNING: Removing unreachable block (ram,0x000ae9a6) */

int FUN_000ae96c(undefined4 param_1,float *param_2)

{
  int iVar1;
  float __x;
  float fVar2;
  float fVar3;
  
  fVar3 = *param_2;
  fVar2 = param_2[1];
  if (NAN(fVar3)) {
LAB_000aea5c:
    if (NAN(fVar2)) {
      if (fVar3 == 0.0) {
        return 0x10e;
      }
      iVar1 = 3;
    }
    else {
      iVar1 = 2;
    }
  }
  else if (0.0 <= fVar2) {
    if (fVar3 == 0.0) {
      return 0x5a;
    }
    iVar1 = 1;
  }
  else {
    if (fVar3 <= 0.0) goto LAB_000aea5c;
    if (fVar2 <= 0.0) {
      iVar1 = 4;
    }
    else {
      if ((fVar3 == 0.0) && (fVar2 == 0.0)) {
        return -1;
      }
      iVar1 = -1;
    }
  }
  __x = ABS(fVar2) / ABS(fVar3);
  if (__x <= 1.0) {
    if (__x == 1.0) {
      fVar2 = 45.0;
      goto LAB_000aea00;
    }
    if (__x < 1.0) {
      fVar2 = atanf(__x);
      fVar2 = floorf((fVar2 * 180.0) / 3.14159);
      goto LAB_000aea00;
    }
  }
  else {
    fVar2 = ABS(fVar3) / ABS(fVar2);
    if (fVar2 < 1.0) {
      fVar2 = atanf(fVar2);
      fVar2 = floorf((fVar2 * 180.0) / 3.14159);
      fVar2 = 90.0 - fVar2;
      goto LAB_000aea00;
    }
  }
  fVar2 = 361.0;
LAB_000aea00:
  if (iVar1 == 2) {
    fVar2 = 180.0 - fVar2;
  }
  else if (iVar1 == 3) {
    fVar2 = fVar2 + 180.0;
  }
  else if (iVar1 == 4) {
    fVar2 = fVar2 + 270.0;
  }
  return (int)fVar2;
}

