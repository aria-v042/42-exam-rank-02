int ft_atoi(const char *str)
{
	int i = 0;
	int sign = 1; // 1 positive, -1 negative
	int result = 0; // Store the converted string

	// Skip white spaces
	while (str[i] && str[i] <= ' ')
	{
		i++;
	}

	// Get number's sign
	if(str[i] == '-') // if 1st char is '-', set "sign" to -1 and skip
	{
		sign = -1;
		i++;
	}
	else if(str[i] == '+') // ELSE, if 1st char is "+", just skip
	{
		i++;
	}

	// Iterate while str[i] is a number character (between '0' and '9')
	while(str[i] >= '0' && str[i] <= '9')
	{
		// (res * 10) "adds" a zero to the right of the number
		// (str[i] - '0') the distance str[i] is from '0' --> same as the number
		// represented by the character
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

// ... '0' '1' '2' '3' '4' '5' '6' '7' '8' '9' ...
// ... 48  49  50  51  52  53  54  55  56  57  ...
//      0-->1-->2-->3-->4-->5-->6-->7-->8-->9
//
// str[i] - '0' --> distance str[i] is from '0' =
//              = number represented by the char in str[i]
