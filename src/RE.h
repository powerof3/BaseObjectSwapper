#pragma once

namespace regex
{
	inline boost::regex generic{ R"(\((.*?)\))" };                // pos(0,0,100) -> "0,0,100"
	inline boost::regex transform{ R"(\((.*?),(.*?),(.*?)\))" };  // pos(0,0,100) -> 0, 0, 100
	inline boost::regex string{ R"(,\s*(?![^()]*\)))" };          // pos(0, 0, 100), rot(0, 0, 100) -> "pos(0, 0, 100)","rot(0, 0, 100)"
}

namespace RE
{
	FormID                      LookupFormID(FormID a_rawFormID, std::string_view a_modName);
	void                        ClearFileCache();
	std::pair<FormID, TESForm*> GetFormWithID(const std::string& a_str, bool a_resolveForm);
	FormID                      GetFormID(const std::string& a_str);

	FormIDOrSet      GetSwapFormID(const std::string& a_str);
	FormIDOrderedSet GetFormIDOrderedSet(const std::string& a_str);

	TESForm*       GetLocationOrCell(const TESObjectREFR* a_ref);
	TESObjectCELL* GetParentCell(const TESObjectREFR* a_ref);
	bool           IsFixedPersistentForm(const TESBoundObject* a_base);
	TESWorldSpace* GetPersistentRefWorldSpace(const TESObjectREFR* a_ref);
	bool           IsBaseObject(const TESForm* a_form);
	bool           ContainsKeywordString(const BGSKeywordForm* a_keywordForm, std::string_view a_str);
}
