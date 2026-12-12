/*
 * Copyright (C) 2026 @SbitW
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <https://gnu.org>.
 */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int add(double n1, double n2, double *res);
int subst(double n1, double n2, double *res);
int mult(double n1, double n2, double *res);
int divi(double n1, double n2, double *res);
int power(double n1, double n2, double *res);
int main(int argc, char *argv[]){
	char *stopstring;
	double ans;
	if(argc != 4){
		printf("引数が足りない、または多すぎます\n数値と計算記号の間には半角スペースを入れてください\n");
		return 1;
	}
	double num1 = strtod(argv[1], &stopstring);
	double num2 = strtod(argv[3], &stopstring);
	if(argv[2][0] == '+'){
		if(add(num1, num2, &ans) != 0){
			printf("エラーが発生しました\n");
			return 1;
		}
	}else if(argv[2][0] == '-'){
		if(subst(num1, num2, &ans) != 0){
			printf("エラーが発生しました\n");
			return 1;
		}	
	}else if(argv[2][0] == 'x'){
		if(mult(num1, num2, &ans) != 0){
			printf("エラーが発生しました\n");
			return 1;
		}		
	}else if(argv[2][0] == '/'){
		if(divi(num1, num2, &ans) != 0){
			printf("エラーが発生しました\n");
			return 1;
		}		
	}else if(argv[2][0] == '^'){
		if(power(num1, num2, &ans) != 0){
			printf("エラーが発生しました\n");
			return 1;
		}		
	}else{
		printf("想定されていない計算記号です。\n+ 足し算 - 引き算 x 掛け算 / 割り算 ^ べき乗\n");
		return 1;
	}
	printf("%g\n",ans);
	return 0;
}
int add(double n1, double n2, double *res){
	*res = n1 + n2;
	return 0;
}
int subst(double n1, double n2, double *res){
	*res = n1 - n2;
	return 0;
}
int mult(double n1, double n2, double *res){
	*res = n1 * n2;
	return 0;
}
int divi(double n1, double n2, double *res){
	if(n2 != 0){
		*res = n1 / n2;
		return 0;
	}else{
		return 1;
	}
}
int power(double n1, double n2, double *res){
	*res = pow(n1, n2);
	return 0;
}
