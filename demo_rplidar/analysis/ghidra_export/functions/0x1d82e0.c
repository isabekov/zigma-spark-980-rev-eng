
bool FUN_001d82e0(float param_1,char param_2)

{
  bool bVar1;
  
  if (param_2 == '\0') {
    bVar1 = param_1 <= 0.0;
  }
  else {
    bVar1 = 0.0 <= param_1;
  }
  return bVar1;
}

