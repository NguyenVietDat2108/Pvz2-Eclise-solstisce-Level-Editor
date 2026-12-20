package androidx.room;
// SourceFile: Fts4.java from classes.dex
public  abstract annotation interface Fts4 implements java.lang.annotation.Annotation {
    public abstract contentEntity():java.lang.Class {
    }
    public abstract languageId():java.lang.String {
    }
    public abstract matchInfo():androidx.room.FtsOptions$MatchInfo {
    }
    public abstract notIndexed():java.lang.String[] {
    }
    public abstract order():androidx.room.FtsOptions$Order {
    }
    public abstract prefix():int[] {
    }
    public abstract tokenizer():java.lang.String {
    }
    public abstract tokenizerArgs():java.lang.String[] {
    }
}
