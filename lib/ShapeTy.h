#pragma once
#include <string>

class ShapeTy {
public:
	int n;
	int c;
	int h;
	int w;

	ShapeTy(int n_, int c_, int h_, int w_);
	ShapeTy();
	ShapeTy(int64_t* ptr, int num);
	~ShapeTy() {}
	static ShapeTy ZeroShape() { return ShapeTy(0,0,0,0); }

	// Default: the python-array-like presentation
	// Example: prefix seperator n seperator c seperator h seperator w suffix
	std::string to_str(
		const std::string seperator=",",
		const bool ShowIndex=false,
		const std::string prefix="[",
		const std::string suffix="]") const;
	uint size() const;
	bool operator==(const ShapeTy& rhs) const;
	bool operator<(const ShapeTy& rhs) const;
	bool operator>(const ShapeTy& rhs) const;
	void put(int64_t* ptr, int num);
	ShapeTy to_strides(int dim) const;
	inline ShapeTy to_strides() const {return this->to_strides(4);};
	int Idx(int ni, int ci, int hi, int wi,
		const ShapeTy* strides=nullptr) const;
	inline int Idx(int ci, int hi, int wi,
			const ShapeTy* strides=nullptr) const {
		return this->Idx(0, ci, hi, wi, strides);
	};
	ShapeTy max(const ShapeTy& rhs) const;
	ShapeTy min(const ShapeTy& rhs) const;
};
