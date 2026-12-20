package androidx.sqlite.db;
// SourceFile: SupportSQLiteQueryBuilder.java from classes.dex
public final class SupportSQLiteQueryBuilder {
    private static final java.util.regex.Pattern sLimitPattern;
    private java.lang.Object[] mBindArgs;
    private java.lang.String[] mColumns;
    private boolean mDistinct;
    private java.lang.String mGroupBy;
    private java.lang.String mHaving;
    private java.lang.String mLimit;
    private java.lang.String mOrderBy;
    private java.lang.String mSelection;
    private final java.lang.String mTable;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "\\s*\\d+\\s*(,\\s*\\d+\\s*)?"
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->sLimitPattern:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mDistinct:boolean
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mColumns:java.lang.String[]
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mGroupBy:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mHaving:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mOrderBy:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mLimit:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mTable:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private static appendClause(java.lang.StringBuilder, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.isEmpty(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private static appendColumns(java.lang.StringBuilder, java.lang.String[]):void {
        // registers=6, insnsUnits=25, instructions=13, tries=0
        // const-string: ", "
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
    public static builder(java.lang.String):androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.<init>(java.lang.String):void
    }
    private static isEmpty(java.lang.String):boolean {
        // registers=1, insnsUnits=13, instructions=9, tries=0
        // invoke: java.lang.String.length():int
    }
    public columns(java.lang.String[]):androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mColumns:java.lang.String[]
    }
    public create():androidx.sqlite.db.SupportSQLiteQuery {
        // registers=4, insnsUnits=119, instructions=55, tries=0
        // const-string: "HAVING clauses are only permitted when using a groupBy clause"
        // const-string: "SELECT "
        // const-string: "DISTINCT "
        // const-string: " * "
        // const-string: " FROM "
        // const-string: " WHERE "
        // const-string: " GROUP BY "
        // const-string: " HAVING "
        // const-string: " ORDER BY "
        // const-string: " LIMIT "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.sqlite.db.SimpleSQLiteQuery
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mGroupBy:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mHaving:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mDistinct:boolean
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mColumns:java.lang.String[]
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mTable:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mSelection:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mGroupBy:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mHaving:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mOrderBy:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mLimit:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mBindArgs:java.lang.Object[]
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.isEmpty(java.lang.String):boolean
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.isEmpty(java.lang.String):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.appendColumns(java.lang.StringBuilder, java.lang.String[]):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.appendClause(java.lang.StringBuilder, java.lang.String, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.appendClause(java.lang.StringBuilder, java.lang.String, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.appendClause(java.lang.StringBuilder, java.lang.String, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.appendClause(java.lang.StringBuilder, java.lang.String, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.appendClause(java.lang.StringBuilder, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String, java.lang.Object[]):void
    }
    public distinct():androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mDistinct:boolean
    }
    public groupBy(java.lang.String):androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mGroupBy:java.lang.String
    }
    public having(java.lang.String):androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mHaving:java.lang.String
    }
    public limit(java.lang.String):androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=5, insnsUnits=45, instructions=22, tries=0
        // const-string: "invalid LIMIT clauses:"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->sLimitPattern:java.util.regex.Pattern
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mLimit:java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteQueryBuilder.isEmpty(java.lang.String):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public orderBy(java.lang.String):androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mOrderBy:java.lang.String
    }
    public selection(java.lang.String, java.lang.Object[]):androidx.sqlite.db.SupportSQLiteQueryBuilder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mSelection:java.lang.String
        // field-ref: androidx.sqlite.db.SupportSQLiteQueryBuilder->mBindArgs:java.lang.Object[]
    }
}
