
double cJSON_SetNumberHelper(cJSON *object,double number)

{
  int iVar1;
  
  if (number < 2147483647.0) {
    if (-2147483648.0 < number) {
      iVar1 = (int)(longlong)number;
    }
    else {
      iVar1 = -0x80000000;
    }
  }
  else {
    iVar1 = 0x7fffffff;
  }
  object->valueint = iVar1;
  object->valuedouble = number;
  return number;
}

