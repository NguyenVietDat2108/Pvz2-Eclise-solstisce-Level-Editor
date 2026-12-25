/* Objective workshop: two-language text.  L("tiếng Việt", "English") follows the editor's VI / EN switch. */
export const lang = () => {
  try {
    return window.SolsticeI18n && window.SolsticeI18n.getLang() === "vi" ? "vi" : "en";
  } catch (_) {
    return "en";
  }
};
export const L = (vi, en) => (lang() === "vi" ? vi : en);
/** pick from a [vi, en] pair */
export const P = (pair) => (Array.isArray(pair) ? pair[lang() === "vi" ? 0 : 1] : pair ?? "");
