You will have a different grader again, so make sure your report includes information about your dataset.
	My data set is the top 1000 jazz songs from spotify. It has data such as the song title, artist(s), album, release date, bpm and a spotify url.
How do the depths of the random-ordered integers compare to the depths of the ordered integers for each tree? Why?
	The random order integers did not make much of a difference in the AVL and the Splay trees while in the binary they made the data significantly better by not having the tree end up a child of each one because of how the data was added in.
How do the depths of each custom-data-type tree compare to each other?
	The binary was as linear which was expected, the AVL data looked disgusting but could be evaluated to be log(n) and the splay also appeared to be log(n).
Why do the depths of the second custom-data-type Splay Tree make sense?
	They make sense because it is simply like the first splay tree but with 5 more of each data point in the same order.

Compare and contrast the graphs and explain the differences based on what you know about the structure and behavior of the trees. Justify the time complexity of searching the trees based on the results.
	Comparing the binary and the AVL we can justify there time complexity by looking at these illustrious graphs.
	![alt text](avlgraph.png)
	![alt text](binarytreegraoh.png)
	looking at these two graphs (i hope you can see them but will not double check :D) we see with the AVL that its as the vector increases the depth gets smaller and with the orange line it shows its OLog(n) complexity, and with the Binary tree we see simply that it is a linear complexity because the way it was created showing its worst complexity of O(N).