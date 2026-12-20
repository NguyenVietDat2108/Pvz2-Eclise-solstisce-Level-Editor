package kotlin.text;
// SourceFile: MatchResult.kt from classes2.dex
public  abstract interface MatchResult {
    public abstract getDestructured():kotlin.text.MatchResult$Destructured {
    }
    public abstract getGroupValues():java.util.List {
    }
    public abstract getGroups():kotlin.text.MatchGroupCollection {
    }
    public abstract getRange():kotlin.ranges.IntRange {
    }
    public abstract getValue():java.lang.String {
    }
    public abstract next():kotlin.text.MatchResult {
    }
}
