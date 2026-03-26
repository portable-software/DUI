#ifndef DUI_ELEMS_TABLE_H
#define DUI_ELEMS_TABLE_H

// TODO

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(TABLE),

	// Table size
	DUI_ELEMPROP_TABLE_SIZE,      // unsigned cols, unsigned rows
	DUI_ELEMPROP_TABLE_SIZE_COLS, // unsigned
	DUI_ELEMPROP_TABLE_SIZE_ROWS, // unsigned

	// Set the elements for a table
	// This property is not gettable
	// - 'cells' can be NULL
	DUI_ELEMPROP_TABLE_CELLS, // unsigned cols, unsigned rows, DUI_TableCellMask,
	                          //   const DUI_TableCell* cells

	// Set or insert the cells for a column
	// This property is not gettable
	// - If 'cols' is 0, replace the column given in 'index', otherwise, insert the given number of
	//   rows at the given index
	// - 'headers' and 'cells' can be NULL
	DUI_ELEMPROP_TABLE_COLS, // unsigned index, unsigned cols, DUI_TableCellMask,
	                         //   const DUI_TableHeader* headers, unsigned ct, DUI_TableCellMask,
	                         //   const DUI_TableCell* cells

	// Set the cells for a row
	// This property is not gettable
	// - If 'rows' is 0, replace the row given in 'index', otherwise, insert the given number of
	//   rows at the given index
	// - 'cells' can be NULL
	DUI_ELEMPROP_TABLE_ROWS, // unsigned index, unsigned rows, unsigned ct, DUI_TableCellMask,
	                         //   const DUI_TableCell* cells

	// A cell
	DUI_ELEMPROP_TABLE_CELL, // unsigned col, unsigned row, DUI_TableCellMask, const DUI_TableCell*

	// Show the header bar
	DUI_ELEMPROP_TABLE_SHOWHEADERS, // DUI_Bool

	// Column headers
	// This property is not gettable
	DUI_ELEMPROP_TABLE_HEADERS, // unsigned ct, DUI_TableCellMask, const DUI_TableHeader*

	// A column header
	DUI_ELEMPROP_TABLE_HEADER, // unsigned col, DUI_TableCellMask, const DUI_TableHeader*

	DUIi_UENUM(ELEMPROP_TABLE)
};

typedef unsigned DUI_TableHeaderDir;
enum {
	DUI_TBLHEADERDIR_NONE,
	DUI_TBLHEADERDIR_UP,
	DUI_TBLHEADERDIR_DOWN,
	DUIi_UENUM(TBLHEADERDIR)
};

#endif
