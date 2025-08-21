#include "helpers.h"
#include <math.h>

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            double add = image[i][j].rgbtRed + image[i][j].rgbtGreen + image[i][j].rgbtBlue;
            int ave = round(add / 3);
            image[i][j].rgbtRed = ave;
            image[i][j].rgbtGreen = ave;
            image[i][j].rgbtBlue = ave;
        }
    }
    return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int sepiaR = round((0.393 * image[i][j].rgbtRed) + (0.769 * image[i][j].rgbtGreen) +
                               (0.189 * image[i][j].rgbtBlue));
            if (sepiaR > 255)
            {
                sepiaR = 255;
            }
            int sepiaG = round((0.349 * image[i][j].rgbtRed) + (0.686 * image[i][j].rgbtGreen) +
                               (0.168 * image[i][j].rgbtBlue));
            if (sepiaG > 255)
            {
                sepiaG = 255;
            }
            int sepiaB = round((0.272 * image[i][j].rgbtRed) + (0.534 * image[i][j].rgbtGreen) +
                               (0.131 * image[i][j].rgbtBlue));
            if (sepiaB > 255)
            {
                sepiaB = 255;
            }

            image[i][j].rgbtRed = sepiaR;
            image[i][j].rgbtGreen = sepiaG;
            image[i][j].rgbtBlue = sepiaB;
        }
    }
    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        int z = width - 1;
        RGBTRIPLE dumirow[width];
        for (int j = 0; j < width; j++)
        {

            dumirow[j] = image[i][z];
            z--;
        }

        for (int x = 0; x < width; x++)
        {
            image[i][x] = dumirow[x];
        }
    }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    // Create a copy of image
    RGBTRIPLE copy[height][width];
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            copy[i][j] = image[i][j];
        }
    }

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            double aveR = 0;
            double aveG = 0;
            double aveB = 0;
            int cells = 0;
            for (int y = -1; y < 2; y++)
            {
                for (int x = -1; x < 2; x++)
                {
                    int neighbor_row = i + y;
                    int neighbor_colm = j + x;
                    if ((neighbor_row >= 0 && neighbor_row < height) &&
                        (neighbor_colm >= 0 && neighbor_colm < width))
                    {
                        aveR = aveR + copy[neighbor_row][neighbor_colm].rgbtRed;
                        aveG = aveG + copy[neighbor_row][neighbor_colm].rgbtGreen;
                        aveB = aveB + copy[neighbor_row][neighbor_colm].rgbtBlue;
                        cells++;
                    }
                    else
                    {
                        continue;
                    }
                }
            }

            aveR = round(aveR / cells);
            aveG = round(aveG / cells);
            aveB = round(aveB / cells);

            image[i][j].rgbtRed = aveR;
            image[i][j].rgbtGreen = aveG;
            image[i][j].rgbtBlue = aveB;
        }
    }
    return;
}
