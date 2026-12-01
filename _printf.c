
#include "main.h"
static int print_number_unsigned(unsigned int n);
/**
 * print_number - prints an integer
 * @n: number to print
 *
 * Return: number of characters printed
 */
static int print_number(int n)
{
        unsigned int num;
        int count;

        count = 0;
        if (n < 0)
        {
                write(1, "-", 1);
                count++;
                num = 0u - (unsigned int)n;
        }
        else
                num = (unsigned int)n;

        if (num >= 10)
                count += print_number_unsigned(num / 10);

        {
                char digit = (num % 10) + '0';

                write(1, &digit, 1);
        }
        return (count + 1);
}

/**
 * print_number_unsigned - prints unsigned number
 * @n: number
 *
 * Return: number of characters
 */
static int print_number_unsigned(unsigned int n)
{
        int count;
        char digit;

        count = 0;
        if (n >= 10)
                count += print_number_unsigned(n / 10);

        digit = (n % 10) + '0';
        write(1, &digit, 1);

        return (count + 1);
}

/**
 * _printf - produces output according to a format
 * @format: format string
 *
 * Return: number of characters printed
 */
int _printf(const char *format, ...)
{
        va_list args;
        int i, count;
        char c;
        char *str;

        if (format == NULL)
                return (-1);

        va_start(args, format);
        count = 0;

        for (i = 0; format[i] != '\0'; i++)
        {
                if (format[i] != '%')
                {
                        write(1, &format[i], 1);
                        count++;
                }
              else if (format[i + 1] == '\0')
{
        va_end(args);
        return (-1);
}                else if (format[i + 1] == 'c')
                {
                        c = va_arg(args, int);
                        write(1, &c, 1);
                        count++;
                        i++;
                }
                else if (format[i + 1] == 's')
                {
                        str = va_arg(args, char *);
                        if (str == NULL)
                                str = "(null)";
                        while (*str)
                        {
                                write(1, str, 1);
                                count++;
                                str++;
                        }
                        i++;
                }
                else if (format[i + 1] == 'd' ||
                         format[i + 1] == 'i')
                {
                        count += print_number(va_arg(args, int));
                        i++;
                }
                else if (format[i + 1] == '%')
                {
                        write(1, "%", 1);
                        count++;
                        i++;
                }
                else
                {
                        write(1, &format[i], 1);
                        count++;
                }
        }

        va_end(args);
        return (count);
}

