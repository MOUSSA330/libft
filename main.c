#include <fcntl.h>
#include "libft.h"

int main(void)
{
	char	str[] = "moussa is the king";
	int	file;
	file = open("file.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	ft_putstr_fd(str, file);
}

