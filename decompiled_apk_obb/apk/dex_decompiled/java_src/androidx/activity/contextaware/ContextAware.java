package androidx.activity.contextaware;
// SourceFile: ContextAware.java from classes.dex
public  abstract interface ContextAware {
    public abstract addOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void {
    }
    public abstract peekAvailableContext():android.content.Context {
    }
    public abstract removeOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void {
    }
}
