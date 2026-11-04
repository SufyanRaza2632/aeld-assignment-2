#!/bin/bash

WRITEFILE=$1
WRITESTR=$2

if [ $#  != 2 ]
then
    echo "The number of Arguments are not correct. This Script requires 2 Arguments. The first argument is the path to the directory and the second argument is the Write String."
    exit 1
fi

mkdir -p $(dirname "$WRITEFILE")

if ! touch "$WRITEFILE"  
then
	echo "Not able to create a new file. Permission denied"
	exit 1
fi

echo "$WRITESTR" > "$WRITEFILE"

if [ $? -ne 0 ]
then
	echo "File cannot be written" 
fi


exit 0
