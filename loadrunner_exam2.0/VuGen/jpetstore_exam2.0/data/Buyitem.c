Buyitem()
{

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	lr_think_time(5);

	web_url("Catalog.action", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId=FI-SW-01", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH", 
		"Snapshot=t15.inf", 
		"Mode=HTML", 
		LAST);

	return 0;
}
