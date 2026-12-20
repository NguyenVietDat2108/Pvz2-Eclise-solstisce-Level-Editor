package androidx.core.os;
// SourceFile: LocaleListInterface.java from classes.dex
abstract interface LocaleListInterface {
    public abstract get(int):java.util.Locale {
    }
    public abstract getFirstMatch(java.lang.String[]):java.util.Locale {
    }
    public abstract getLocaleList():java.lang.Object {
    }
    public abstract indexOf(java.util.Locale):int {
    }
    public abstract isEmpty():boolean {
    }
    public abstract size():int {
    }
    public abstract toLanguageTags():java.lang.String {
    }
}
