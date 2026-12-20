package androidx.annotation;
// SourceFile: InspectableProperty.java from classes.dex
public  abstract annotation interface InspectableProperty implements java.lang.annotation.Annotation {
    public abstract attributeId():int {
    }
    public abstract enumMapping():androidx.annotation.InspectableProperty$EnumEntry[] {
    }
    public abstract flagMapping():androidx.annotation.InspectableProperty$FlagEntry[] {
    }
    public abstract hasAttributeId():boolean {
    }
    public abstract name():java.lang.String {
    }
    public abstract valueType():androidx.annotation.InspectableProperty$ValueType {
    }
}
